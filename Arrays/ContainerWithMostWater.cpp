// Problem: Container With Most Water (LeetCode 11)
// Pattern: Two Pointers
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {

        int left = 0;
        int right = height.size() - 1;
        int area = 0;

        while (left < right) {

            int currentArea = min(height[left], height[right]) * (right - left);

            area = max(area, currentArea);

            // Move the pointer at the shorter height
            if (height[left] < height[right]) {
                left++;
            }
            else {
                right--;
            }
        }

        return area;
    }
};
