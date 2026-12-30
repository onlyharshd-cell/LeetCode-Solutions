class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;
        if (arr.size() < k) {
            return "";
        }
        for (auto i : arr) {
            freq[i]++;
        }
        int count = 0;
        for (auto it : arr) {
            if (freq[it] == 1) {
                count++;
                if (count == k)
                    return it;
            }
        }
        return "";
    }
};