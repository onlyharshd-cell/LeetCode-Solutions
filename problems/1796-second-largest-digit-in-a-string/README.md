# 1796. Second Largest Digit in a String

- **Difficulty:** Easy
- **Language:** cpp
- **Runtime:** 0 ms | **Memory:** 9.4 MB
- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(1)`
- **Topics:** Hash Table, String
- **Problem Link:** [LeetCode](https://leetcode.com/problems/second-largest-digit-in-a-string/)

## Notes
Approach: Two Variables (Optimal)
Intuition:
We don't need to store all digits or sort them. We can find the second-largest distinct digit by maintaining just two variables:
- largest: Stores the largest digit found so far.
- secondLargest: Stores the second-largest distinct digit.
Logic:
1. Traverse the string and check whether the current character is a digit using isdigit().
2. Convert the character into an integer using s[i] - '0'.
3. If the current digit is greater than largest, move the old largest into secondLargest and update largest.
4. Otherwise, if the digit is smaller than largest but greater than secondLargest, update secondLargest.
5. Duplicate digits are automatically ignored because of strict comparisons (> and <).
6. Return secondLargest. If no second distinct digit exists, it remains -1.
