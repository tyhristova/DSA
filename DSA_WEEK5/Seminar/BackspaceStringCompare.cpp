#include <string>
#include <stack>
using namespace std;

class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack<char> first;
        stack<char> second;
        for (auto ch: s) {
            if(ch != '#') {
                first.push(ch);
            } else {
                first.pop();
            }
        }

        for (auto ch: t) {
            if(ch != '#') {
                first.push(ch);
            } else {
                first.pop();
            }
        }

        return first == second;
    }
};