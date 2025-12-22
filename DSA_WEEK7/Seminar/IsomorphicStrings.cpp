#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char, char> sToT;
        unordered_map<char, char> tToS;
        for(int i = 0; i < s.length(); i++) {
            auto it1 = sToT.find(s[i]);
            auto it2 = tToS.find(t[i]);
            if(it1 == sToT.end() && it2 == tToS.end()) {
                sToT[s[i]] = t[i];
                tToS[t[i]] = s[i];
                continue;
            }
            if(it1 == sToT.end() || it2 == tToS.end()) {
                return false;
            }
            if(it1->first != it2->second) {
                return false;
            }
        }
        return true;
    }
};