
// Problem: Permutation in String (LeetCode 567)
// Pattern: Sliding Window (Fixed Size) + Hashing
// Time Complexity: O(n * k), where k is the number of distinct characters
// Space Complexity: O(k) - At most 26 lowercase English characters

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        // If s1 is longer, permutation cannot exist in s2
        if (s1.length() > s2.length())
            return false;

        // Store required character frequencies
        unordered_map<char, int> mp;

        for (auto ch : s1) {
            mp[ch]++;
        }

        int left = 0;

        // Store character frequencies of current window
        unordered_map<char, int> window;

        for (int right = 0; right < s2.length(); right++) {

            // Add current character to window
            window[s2[right]]++;

            // Shrink window if its size exceeds s1 length
            if (right - left + 1 > s1.length()) {

                window[s2[left]]--;

                // Remove character if frequency becomes zero
                if (window[s2[left]] == 0) {
                    window.erase(s2[left]);
                }

                left++;
            }

            // Compare frequencies when window size is valid
            if (right - left + 1 == s1.length()) {
                if (mp == window)
                    return true;
            }
        }

        return false;
    }
};
