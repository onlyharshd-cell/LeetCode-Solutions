# 1791. Find Center of Star Graph

- **Difficulty:** Easy
- **Language:** cpp
- **Runtime:** 0 ms | **Memory:** 99.1 MB
- **Time Complexity:** `O(1)`
- **Space Complexity:** `O(1)`
- **Topics:** Graph Theory
- **Problem Link:** [LeetCode](https://leetcode.com/problems/find-center-of-star-graph/)

## Notes
### Key Observation / Intuition

Since the given graph is a **Star Graph**, every edge contains one common node, called the **Center Node**.

Therefore, we don't need to traverse all the edges or maintain a frequency map.

- Just compare the first two edges.
- Find the common node between them.
- Since every edge in a star graph contains the center node, the common node of the first two edges must also be common to all the remaining edges.
- Return that node directly.

**Optimization:** Instead of checking every edge, we only compare the first two edges.
