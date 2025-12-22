#include <vector>
using namespace std;

// Input: asteroids = [3,5,-6,2,-1,4]
// Output: [-6,2,4]
class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> result;

        for( int i = 0; i < asteroids.size(); i++) {
            if (asteroids[i] > 0 || !result.empty() && result.back() < 0) {
                result.push_back(asteroids[i]);
                continue;
            }
            // + positive   ,    + negativa if prev = neg

            while(result.size() > 0 && result.back() > 0 && result.back() < abs(asteroids[i])){
                result.pop_back();
            }
            //fight between positive back and negative asteroid

            if(result.size() == 0 || result.back() < 0) {
                result.push_back(asteroids[i]);
            }
            else if(result.back() == abs(asteroids[i])) {
                result.pop_back();
            }
        }
        return result;
    }
};