#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    struct Task {
        char c;
        int minTime;

        bool operator< (const Task& rhs) const {
            return minTime > rhs.minTime;
        }
    };

    // or with Compare struct
// struct Compare {
//        bool operator()(const Task& a, const Task& b) const {
//            return a.minTime > b.minTime; // min-heap by minTime
//        }
//    };

    int leastInterval(vector<char>& tasks, int n) {
        priority_queue<Task> pq;
        int minTimes[26]{};

        for(auto task : tasks) {
            pq.push({task, minTimes[task - 'A']});
            minTimes[task - 'A'] += n + 1;
        }

        int currTime = 0;
        while(!pq.empty()) {
            if(currTime < pq.top().minTime) {
                currTime = pq.top().minTime;
            }

            pq.pop();
            currTime++;
        }

        return currTime;
    }
};