struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* removeElements(ListNode* head, int val) {
        ListNode sentinel(0, head);
        ListNode* prev = &sentinel;

        while (prev->next) {
            if (prev->next->val == val) {
                ListNode* del = prev->next;
                prev->next = del->next;
                delete del;
            } else {
                prev = prev->next;
            }
        }
        return sentinel.next;
    }
};