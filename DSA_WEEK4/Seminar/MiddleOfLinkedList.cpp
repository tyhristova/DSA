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
    ListNode* middleNode(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        if(!head) return nullptr;

        while(fast && fast->next) {
          fast = fast->next->next;
          slow = slow->next;
        }

        return slow; // for even length -> first middle || for second middle - change operations in while loop
    }
};

