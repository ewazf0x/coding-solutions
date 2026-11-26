# 35. Search Insert Position

- **LeetCode:** [35. Search Insert Position](https://leetcode.com/problems/search-insert-position/description/)
- **Difficulty:** Easy
- **Language:** C

## Approach

Use binary search to look for the target. If it is not found, the left pointer is the first index greater than the target, which is the correct insertion position.
