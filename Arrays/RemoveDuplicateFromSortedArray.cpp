// Problem: Remove Duplicates from Sorted Array (LeetCode 26)
// Pattern: Two Pointers
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

        if (nums.empty())
            return 0;

        int j = 0;

        for (int i = 0; i < nums.size() - 1; i++) {

            if (nums[i] != nums[i + 1]) {
                j++;
                nums[j] = nums[i + 1];
            }
        }

        return j + 1;
    }
};

