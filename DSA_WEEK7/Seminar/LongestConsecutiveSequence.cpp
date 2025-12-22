#include <iostream>
#include <string>
#include <vector>
#include <unordered_set>
using namespace std;

// sort
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) {
            return 0;
        }

        sort(nums.begin(), nums.end());
        int max_count = 1;
        int count = 1;

        for (int i = 0; i < nums.size() - 1; i++) {
            if (nums[i] == nums[i + 1]) {
                continue;
            }

            if (nums[i] + 1 == nums[i + 1]) {
                count++;
                max_count = max(count, max_count);
            }
            else {
                count = 1;
            }
        }

        return max_count;
    }
};

// hashset.pop
class Solution2 {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> leftNumbers;

        for (auto n : nums) {
            leftNumbers.insert(n);
        }

        int maxLength = 0;
        while (!leftNumbers.empty()) {
            int innerLength = 1;
            int low = *leftNumbers.begin();
            int high = low;
            // needed for O(1), otherwise you will traverse the same seq twice
            leftNumbers.erase(low);
            while (leftNumbers.find(low - 1) != leftNumbers.end()) {
                low = low - 1;
                innerLength += 1;
                leftNumbers.erase(low);
            }
            while (leftNumbers.find(high + 1) != leftNumbers.end()) {
                high = high + 1;
                innerLength += 1;
                leftNumbers.erase(high);
            }
            maxLength = max(maxLength, innerLength);
        }

        return maxLength;
    }
};

// ne raboti v leetcode (Time Limit Exceeded)
//class Solution {
//public:
//    int longestConsecutive(vector<int>& nums) {
//        unordered_set<int> s(nums.begin(), nums.end());
//        int max_count = 0;
//
//        for (int el : nums) {
//            if (s.find(el - 1) != s.end()) {
//                continue;
//            }
//
//            int current = el + 1;
//            int total = 1;
//
//            while (s.find(current) != s.end()) {
//                // s.erase(current); --> improves the speed
//                total++;
//                current++;
//            }
//
//            max_count = max(total, max_count);
//        }
//
//        return max_count;
//    }
//};
