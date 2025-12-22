#include <vector>
#include <queue>
using namespace std;

// my solution 12ms - not optimal
//class Solution {
//public:
//    double findMaxAverage(vector<int>& nums, int k) {
//        int size = nums.size();
//        double maxAverage = 0.0;
//        double average = 0.0;
//        double sum = 0.0;
//
//        queue<int> sub;
//        for(int i = 0; i < size; i++) {
//            if (sub.size() == k) {
//                sum -= sub.front();
//                sub.pop();
//                sub.push(nums[i]);
//                sum += nums[i];
//                average = sum / k;
//                if (average > maxAverage) maxAverage = average;
//                continue;
//            }
//
//            sub.push(nums[i]);
//            sum += nums[i];
//            maxAverage = sum / k;
//        }
//
//        return maxAverage;
//    }
//};

// better solution (same idea)
class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        queue<int> q;
        int sum = 0;
        for(size_t i = 0; i < k; i++) {
            q.push(nums[i]);
            sum += nums[i];
        }

        int currentSum = sum;
        for(size_t i = k; i < nums.size(); i++) {
            currentSum = (currentSum - q.front() + nums[i]);
            q.pop();
            q.push(nums[i]);
            if(currentSum > sum) {
                sum = currentSum;
            }
        }

        return (sum * 1.00) / k;
    }
};

// solution without queue
//class Solution {
//public:
//    double findMaxAverage(vector<int>& nums, int k) {
//        double sum = 0;
//        for(size_t i = 0; i < k; i++) {
//            sum += nums[i];
//        }
//
//        double currentSum = sum;
//        for(size_t i = k; i < nums.size(); i++) {
//            currentSum = (currentSum - nums[i - k] + nums[i]);
//            if(sum < currentSum) {
//                sum = currentSum;
//            }
//        }
//
//        return sum / k;
//    }
//};