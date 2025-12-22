#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    struct Compare {
        bool operator()(const vector<int>& v1, const vector<int>& v2) const {
            long long dist1 = v1[0]*v1[0] + v1[1]*v1[1];
            long long dist2 = v2[0]*v2[0] + v2[1]*v2[1];
            return dist1 > dist2;
        }
    };

    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        if(points.size() == 0 || points.size() < k) return {};

        priority_queue<vector<int>, vector<vector<int>>, Compare> pq(points.begin(), points.end());

        vector<vector<int>> result;
        for(int i = 0; i < k; i++) {
            result.push_back(pq.top());
            pq.pop();
        }

        return result;
    }
};