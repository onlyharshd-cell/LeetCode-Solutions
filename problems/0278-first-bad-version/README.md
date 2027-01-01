# 278. First Bad Version

- **Difficulty:** Easy
- **Language:** cpp
- **Runtime:** 2 ms | **Memory:** 7.9 MB
- **Time Complexity:** `O(logn)`
- **Space Complexity:** `O(1)`
- **Topics:** Binary Search, Interactive
- **Problem Link:** [LeetCode](https://leetcode.com/problems/first-bad-version/)

## Notes
## Intuition / Approach

We need to find the first bad version among `n` versions. Instead of checking every version using linear search, we use **Binary Search** because the versions follow a monotonic pattern: all good versions come before bad versions.

1. Initialize `low = 1` and `high = n`.
2. Calculate the middle index using `mid = low + (high - low) / 2`.
3. Check whether the middle version is bad using `isBadVersion(mid)`.
4. If the middle version is bad, move `high = mid` because the first bad version could be at `mid` or somewhere before it.
5. If the middle version is good, move `low = mid + 1` because the first bad version must be after `mid`.
6. Repeat until `low == high`.
7. Return `low`, which represents the first bad version.

**Key intuition:** Eliminate half of the search space in every iteration while keeping the possibility of finding the first bad version.
