//
// Created by Teodora Hristova on 2.11.25.
//

struct ListNode {
     int val;
     ListNode *next;
     ListNode() : val(0), next(nullptr) {}
     ListNode(int x) : val(x), next(nullptr) {}
     ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// idea: fastAndSlow ptrs --> middle --> reverse: head - middle
// --> start head & middle + 1 parallel

// even/odd length ??

// ne bachka nqkude pri line 47 (runtime error)
//class Solution {
//public:
//    bool isPalindrome(ListNode* head) {
//        if(!head) return false;
//
//        ListNode* slow = head;
//        ListNode* fast = head;
//
//        while (fast && fast->next) {
//            slow = slow->next;
//            fast = fast->next->next;
//        }
//
//        ListNode* middle = slow;
//
//        slow = head;
//        int length = 0;
//
//        while (slow) {
//            slow = slow->next;
//            length++;
//        }
//
//        // reverse: head - middle
//        ListNode* prev = nullptr;
//        ListNode* curr = head;
//
//        while(curr != middle->next) {
//            ListNode* next = curr->next;
//            curr->next = prev;
//            prev = curr;
//            curr = next;
//        }
//
//        ListNode* newHeadLeft = prev;
//        ListNode* newHeadRight = nullptr;
//
//        (length % 2 == 0) ? newHeadRight = middle->next : newHeadRight = middle->next->next;
//
//        for(int i = 0; i < length / 2; i++) {
//            if(newHeadLeft->val != newHeadRight->val) return false;
//            newHeadLeft = newHeadLeft->next;
//            newHeadRight = newHeadRight->next;
//        }
//
//        return true;
//    }
//};

// 100%
class Solution {
public:
    bool isPalindrome(ListNode* head) {
        if (!head || !head->next) return true;

        // 1) find middle (slow at mid; fast at end if odd, nullptr if even)
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // 2) for odd length, skip the middle
        if (fast) slow = slow->next;

        // 3) reverse second half starting at slow
        ListNode* prev = nullptr;
        ListNode* cur  = slow;
        while (cur) {
            ListNode* nxt = cur->next;
            cur->next = prev;
            prev = cur;
            cur = nxt;
        }
        ListNode* second = prev;

        // 4) compare first half and reversed second half
        ListNode* first = head;
        while (second) { // compare only length of second half
            if (first->val != second->val) return false;
            first = first->next;
            second = second->next;
        }

        return true;
    }
};