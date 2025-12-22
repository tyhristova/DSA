#include <iostream>
#include <string>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> window;
        int left = 0;
        int maxLength = 0;

        for (int right = 0; right < s.size(); right++) {
            char c = s[right];

            while (window.find(c) != window.end()) {
                window.erase(s[left]);
                left++;
            }

            window.insert(c);

            int currentLength = right - left + 1;
            maxLength = max(maxLength, currentLength);
        }

        return maxLength;
    }
};

// на терзиев решение --> доста по-бързо
class Solution2 {
public:
    int lengthOfLongestSubstring(string s) {
        // key - character
        // value - last seen index
        unordered_map<char, size_t> charToIndex;

        int maxSize = 0;
        int currentStart = 0;
        for (size_t i = 0; i < s.size(); i++) {
            auto iter = charToIndex.find(s[i]);
            // you should check if the last seen index is before the start!
            if (iter != charToIndex.end() && iter->second >= currentStart) {
                currentStart = iter->second + 1;
            }

            charToIndex[s[i]] = i;
            if (i - currentStart + 1 > maxSize) {
                maxSize = i - currentStart + 1;
            }
        }
        return maxSize;
    }
};