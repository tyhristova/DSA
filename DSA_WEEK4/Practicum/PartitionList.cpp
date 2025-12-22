struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode lessSentinel(0), greatSentinel(0);
        ListNode* lessTail = &lessSentinel;
        ListNode* greatTail = &greatSentinel;

        for (ListNode* p = head; p; ) {
            ListNode* nxt = p->next;
            p->next = nullptr;

            if (p->val < x) {
                lessTail->next = p;
                lessTail = p;
            } else {
                greatTail->next = p;
                greatTail = p;
            }
            p = nxt;
        }

        lessTail->next = greatSentinel.next;

        return lessSentinel.next;
    }
};