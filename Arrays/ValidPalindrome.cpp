// Problem: Valid Palindrome (LeetCode 125)
// Pattern: Two Pointers
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {

        int left = 0;
        int right = s.length() - 1;

        while (left <= right) {

            if (!isalnum(s[left])) { //skip non alpha numeric character.
                left++;
            }
            else if (!isalnum(s[right])) {
                right--;
            }
            else {
                s[left] = tolower(s[left]); // converting uppercase to lowercase
                s[right] = tolower(s[right]);

                if (s[left] != s[right])
                    return false;

                left++;
                right--;
            }
        }

        return true;
    }
};