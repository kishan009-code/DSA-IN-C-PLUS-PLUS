// Problem: Longest Repeating Character Replacement (LeetCode 424)
// Pattern: Sliding Window (Variable Size) + Hashing
// Time Complexity: O(n)
// Space Complexity: O(1) - At most 26 uppercase characters

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int characterReplacement(string s, int k) {
        int left = 0;
        int maxFreq = 0;
        int maxLen = 0;

        unordered_map<char, int> mp;

        for (int right = 0; right < s.size(); right++) {

            // Update frequency of the current character
            mp[s[right]]++;

            // Track the maximum frequency in the window
            maxFreq = max(maxFreq, mp[s[right]]);

            // Shrink the window if replacements exceed k
            while ((right - left + 1) - maxFreq > k) {
                mp[s[left]]--;
                left++;
            }

            // Update the maximum valid window length
            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};
