# 2053. Kth Distinct String in an Array

- **Difficulty:** Easy
- **Language:** cpp
- **Runtime:** 7 ms | **Memory:** 18.2 MB
- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(n)`
- **Topics:** Array, Hash Table, String, Counting
- **Problem Link:** [LeetCode](https://leetcode.com/problems/kth-distinct-string-in-an-array/)

## Notes
simply calculate the frequency of the each string using unordered_map<string,int>freq and iterate over the given array if freq[i] ==1 ,count++ if count==k return arr[i];
