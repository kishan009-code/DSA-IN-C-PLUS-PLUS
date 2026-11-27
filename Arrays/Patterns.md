# Array Patterns

## 1. Hashing
**Use when:** Fast lookup, counting, or checking existence is needed.

**Common Data Structures:**
- `unordered_map`
- `unordered_set`

**Common Operations:**
- Store element
- Check if element exists
- Count frequency

**Examples:**
- Two Sum
- Contains Duplicate
- Group Anagrams
- Longest Consecutive Sequence
- Top K Frequent Elements
- Subarray Sum Equals K

## 2. Two Pointers
**Use when:** The problem involves traversing an array/string from two positions, usually to compare elements, find pairs, or reduce unnecessary iterations.

**Common Apporach:**
- left pointer → starts from the beginning
- right pointer → starts from the end
- Move one or both pointers based on the condition

**Common Operations:**

- Compare elements from both ends
- Find pairs satisfying a condition
- Skip unwanted elements
- Shrink the search space
- Process sorted arrays efficiently

**Examples:**
- Valid Palindrome
- Remove Duplicates From sorted  Array
- Two Sum II-Input Array Is Sorted
- 3Sum
- Container With Most Water
- Trapping Rain Water.

## 3. Sliding Window

**Use when:** The problem involves finding a subarray or substring that satisfies a condition, or calculating something over a continuous range of elements.

**Common Approach:**
- left pointer → marks the beginning of the window
- right pointer → expands the window by moving forward
- Expand the window to include new elements
- Shrink the window by moving left when a condition requires it
- Maintain the required result while updating the window

**Common Operations:**

- Find the maximum or minimum sum of a subarray of size k
- Find the longest substring without repeating characters
- Find the smallest subarray satisfying a condition
- Count subarrays or substrings that meet specific criteria
- Maintain a running sum, frequency map, or character count
- Expand and shrink a window efficiently instead of checking every possible subarray

**Common Types:**

- **Fixed-size window:** The window has a constant size, such as k elements.
- **Variable-size window:** The window expands or shrinks depending on the problem's condition.

**Examples:**
- Longest Substring Without Repeating Characters 
- Longest  Repeating Character Replacement
