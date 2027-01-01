# 202. Happy Number

- **Difficulty:** Easy
- **Language:** cpp
- **Runtime:** 1 ms | **Memory:** 8.1 MB
- **Time Complexity:** `O(nd)`
- **Space Complexity:** `O(n)`
- **Topics:** Hash Table, Math, Two Pointers, Floyd's Cycle Finding Algorithm
- **Problem Link:** [LeetCode](https://leetcode.com/problems/happy-number/)

## Notes
## LeetCode 202: Happy Number

### Intuition / Approach

The idea is to repeatedly calculate the sum of the squares of every digit of the given number until we either reach `1` or detect a repeating number.

1. Use an `unordered_set` to store previously visited numbers.
2. Before processing a number, check whether it already exists in the set. If it does, a cycle has occurred, so return `false`.
3. Otherwise, insert the current number into the set.
4. Extract each digit using `% 10`, square it, and add it to a `sum` variable.
5. Remove the extracted digit using `/ 10` until the number becomes zero.
6. Assign the calculated sum back to `n` and repeat the process.
7. If `n` becomes `1`, return `true`.

**Key intuition:** A Happy Number eventually reaches `1`. If a number repeats, the process enters an infinite cycle, so it can never become `1`.
