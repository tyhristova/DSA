#include <iostream>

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
    int pairSum(ListNode* head) {
        if (!head || !head->next) return 0;

        ListNode *slow = head, *fast = head;
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode *prev = nullptr, *cur = slow;
        while (cur) {
            ListNode* nxt = cur->next;
            cur->next = prev;
            prev = cur;
            cur = nxt;
        }
        ListNode* second = prev;

        int ans = 0;
        ListNode* first = head;
        while (second) {
            ans = std::max(ans, first->val + second->val);
            first = first->next;
            second = second->next;
        }

        return ans;
    }
};