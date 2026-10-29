// Problem: Longest Substring Without Repeating Characters (LeetCode 3)
// Pattern: Sliding Window + Hash Map
// Time Complexity: O(n)
// Space Complexity: O(min(n, character set size))

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int left = 0;
        int maxLen = 0;

        unordered_map<char, int> mp;

        for (int right = 0; right < s.size(); right++) {

            // If the character was seen before, move the left pointer
            if (mp.find(s[right]) != mp.end()) {
                left = max(left, mp[s[right]] + 1);
            }

            // Store the latest index of the character
            mp[s[right]] = right;

            // Update the maximum window length
            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};