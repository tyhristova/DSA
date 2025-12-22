//
// Created by Teodora Hristova on 1.11.25.
//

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
    ListNode* deleteDuplicates(ListNode* head) {
        if(!head) return nullptr;

        ListNode* result = head;
        ListNode* iter = head;

        while(iter && iter->next) {
            if(iter->next->val != iter->val) {
                result->next = iter->next;
                result = result->next;
            }
            iter = iter->next;
        }
        result->next = nullptr;

        return head;
    }
};