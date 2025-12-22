struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// 100%
class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        if(!head || !head->next) return head;

        ListNode sentinel(0,head);
        ListNode* prev = &sentinel;

        while (prev->next && prev->next->next) {
            ListNode* a = prev->next;
            ListNode* b = a->next;

            a->next = b->next;
            b->next = a;
            prev->next = b;

            prev = a;
        }
        return sentinel.next;
    }
};

// slow
//class Solution {
//public:
//    ListNode* swapPairs(ListNode* head) {
//        if(!head || !head->next) return head;
//
//        ListNode sentinel(0,head);
//        ListNode* prev = &sentinel;
//
//        ListNode* first = head;
//        ListNode* second = head->next;
//
//        while(first && second) {
//            if(first == head) {
//                first->next = second->next;
//                second->next = first;
//                head = second;
//            } else {
//                prev->next = second;
//                first->next = second->next;
//                second->next = first;
//                prev = first;
//            }
//            second->next ? second = second->next->next : second = second->next;
//            first = second->next;
//        }
//
//        return head;
//    }
//};