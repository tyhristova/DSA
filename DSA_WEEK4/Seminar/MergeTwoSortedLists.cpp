//
// Created by Teodora Hristova on 1.11.25.
//

struct ListNode {
     int value;
     ListNode *next;
     ListNode() : value(0), next(nullptr) {}
     ListNode(int x) : value(x), next(nullptr) {}
     ListNode(int x, ListNode *next) : value(x), next(next) {}
};

// 100%
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(!list2) return list1;
        if(!list1) return list2;

        ListNode* result = nullptr;
        if (list1->value < list2->value) {
            result = list1;
            list1 = list1->next;
        } else {
            result = list2;
            list2 = list2->next;
        }

        ListNode* iter = result;

        while(list1 && list2) {
            if (list1->value < list2->value) {
                iter->next = list1;
                list1 = list1->next;
            } else {
                iter->next = list2;
                list2 = list2->next;
            }
            iter = iter->next;
        }

        while(list1) {
            iter->next = list1;
            list1 = list1->next;
            iter = iter->next;
        }

        while(list2) {
            iter->next = list2;
            list2 = list2->next;
            iter = iter->next;
        }

        return result;
    }
};