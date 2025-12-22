#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        size_t allPairs = nums.size() * (nums.size() - 1) / 2;
        size_t goodPairs = 0;
        unordered_map<int, size_t> tracker;

        for (size_t i = 0; i < nums.size(); i++) {
            int target = nums[i] - i;
            goodPairs += tracker[target];
            tracker[target]++;
        }

        return allPairs - goodPairs;
    }
};

// better solution
class Solution2 {
public:
    long long countBadPairs(vector<int>& nums) {
        unordered_map<int, int> freq;
        long long goodPairs = 0, n = nums.size();

        for (int i = 0; i < n; i++) {
            int key = nums[i] - i;
            goodPairs += freq[key];
            freq[key]++;
        }

        return (n * (n - 1)) / 2 - goodPairs;
    }
};