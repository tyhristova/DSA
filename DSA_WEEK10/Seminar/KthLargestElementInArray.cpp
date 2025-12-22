#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        if(nums.size() < k) return 0;
        priority_queue<int> pq(nums.begin(), nums.end());

        while(--k) {
            pq.pop();
        }

        return pq.empty() ? -1 : pq.top();
    }
};