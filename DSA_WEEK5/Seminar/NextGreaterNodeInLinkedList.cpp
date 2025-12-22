#include <vector>
#include <stack>
using namespace std;

struct ListNode {
     int val;
     ListNode *next;
     ListNode() : val(0), next(nullptr) {}
     ListNode(int x) : val(x), next(nullptr) {}
     ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
    size_t linkedListLen(ListNode* head) {
        if(!head) return 0;
        size_t len = 0;
        ListNode* curr = head;
        while(curr) {
            len++;
            curr = curr->next;
        }
        return len;
    }
public:
    vector<int> nextLargerNodes(ListNode* head) {
        size_t n = linkedListLen(head);
        vector<int> result(n, 0);
        stack<int> msIndex, msValue;

        int idx = 0;
        while (head) {
            while(!msValue.empty() && msValue.top() < head->val) {
                result[msIndex.top()] = head->val;
                msIndex.pop();
                msValue.pop();
            }

            msValue.push(head->val);
            msIndex.push(idx);
            idx++;
            head = head->next;
        }

        return result;
    }
};