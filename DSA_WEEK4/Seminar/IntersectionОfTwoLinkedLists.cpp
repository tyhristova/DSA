//
// Created by Teodora Hristova on 2.11.25.
//
#include <iostream>

struct ListNode {
     int val;
     ListNode *next;
     ListNode(int x) : val(x), next(nullptr) {}
};

// idea: sizeA, sizeB --> longer --> startPtr + (max(sizeA, sizeB) - min(sizeA, sizeB))
// startPtrA++ startPtrB++ if( == ) return startPtrA (nvm)

// 87%
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        if(!headA || !headB) return nullptr;

        int sizeA = 0;
        int sizeB = 0;

        ListNode* startPtrA = headA;
        ListNode* startPtrB = headB;

        while(startPtrA) {
            startPtrA = startPtrA->next;
            sizeA++;
        }

        startPtrA = headA;

        while(startPtrB) {
            startPtrB = startPtrB->next;
            sizeB++;
        }

        startPtrB = headB;

        int diff = std::max(sizeA, sizeB) - std::min(sizeA, sizeB);

        if (sizeA > sizeB) {
            for (int i = 0; i < diff; i++) {
                startPtrA = startPtrA->next;
            }
        } else {
            for (int i = 0; i < diff; i++) {
                startPtrB = startPtrB->next;
            }
        }

        while(startPtrA && startPtrB) {
            if(startPtrA == startPtrB) return startPtrA; // nvm

            startPtrA = startPtrA->next;
            startPtrB = startPtrB->next;
        }

        return nullptr;
    }
};