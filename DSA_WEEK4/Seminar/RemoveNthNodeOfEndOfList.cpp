struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode dummy(0);
        dummy.next = head;

        ListNode* fast = &dummy;
        ListNode* slow = &dummy;

        for (int i = 0; i < n; ++i) {
            fast = fast->next;
        }

        while (fast->next) {
            fast = fast->next;
            slow = slow->next;
        }

        ListNode* toDelete = slow->next;
        slow->next = toDelete->next;
        delete toDelete;

        return dummy.next;
    }
};

// does not work
// reverse linked list --> remove nth node
//class Solution {
//public:
//    ListNode* removeNthFromEnd(ListNode* head, int n) {
//        ListNode* prev = nullptr;
//        ListNode* cur = head;
//
//        while(cur) {
//            ListNode* next = cur->next;
//            cur->next = prev;
//            prev = cur;
//            cur = next;
//        }
//        head = prev;
//
//        prev = nullptr;
//        ListNode* toDelete = head;
//        for(int i = 0; i < n && toDelete; i++) {
//            prev = toDelete;
//            toDelete = toDelete->next;
//        }
//        prev->next = toDelete->next;
//        delete toDelete;
//
//        prev = nullptr;
//        cur = head;
//
//        while(cur) {
//            ListNode* next = cur->next;
//            cur->next = prev;
//            prev = cur;
//            cur = next;
//        }
//        head = prev;
//
//        return head;
//    }
//};