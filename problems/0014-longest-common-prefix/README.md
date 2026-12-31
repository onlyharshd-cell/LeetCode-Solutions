# 14. Longest Common Prefix

- **Difficulty:** Easy
- **Language:** cpp
- **Runtime:** 0 ms | **Memory:** 11.6 MB
- **Time Complexity:** `O(nm)`
- **Space Complexity:** `O(m)`
- **Topics:** Array, String, Trie
- **Problem Link:** [LeetCode](https://leetcode.com/problems/longest-common-prefix/)

## Notes
### Approach: Horizontal Scanning
**Intuition:**
1. Take the first string as the initial common prefix.
2. Compare it with the next string, character by character.
3. Stop when characters mismatch or either string ends.
4. Keep only the matching portion using `substr(0, j)`.
5. Repeat this process with every remaining string.
6. After checking all strings, the remaining prefix is the answer.

**Remember the flow:**

`Initialize → Compare → Find mismatch → Reduce prefix → Repeat → Answer`

**Key thought:** Instead of building a new common prefix every time, keep reducing the existing prefix until it is common to all strings.
