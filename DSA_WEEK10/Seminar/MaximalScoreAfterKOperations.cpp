#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    long long maxKelements(vector<int>& nums, int k) {
        if(nums.size() == 0 || k == 0) return 0;

        long long sum = 0;
        priority_queue<int> pq(nums.begin(), nums.end());

        while(k--) {
            double x = pq.top();
            pq.pop();
            sum += x;
            x = ceil(x / 3);
            pq.push(x);
        }

        return sum;
    }
};