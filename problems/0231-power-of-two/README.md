# 231. Power of Two

- **Difficulty:** Easy
- **Language:** cpp
- **Runtime:** 0 ms | **Memory:** 7.6 MB
- **Time Complexity:** `O(log N)`
- **Space Complexity:** `O(1)`
- **Topics:** Math, Bit Manipulation, Recursion
- **Problem Link:** [LeetCode](https://leetcode.com/problems/power-of-two/)

## Notes
**Approach: Repeated Division**

1. A power of two must be positive.
2. Keep dividing the number by 2 while it is even.
3. If the number eventually becomes 1, it is a power of two.
4. If an odd number other than 1 remains, it is not a power of two.

**Core logic:**

`Check positive → Check even → Divide by 2 → Repeat → Check for 1`
