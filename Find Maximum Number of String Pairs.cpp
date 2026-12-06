// https://leetcode.com/problems/find-maximum-number-of-string-pairs/description/

class Solution {
public:
    int maximumNumberOfStringPairs(vector<string>& words) {
        unordered_map<string, int> freq;
        for (auto word : words)
            freq[word]++;

        int cnt = 0;

        for (auto& [k, v] : freq) {
            string tmp = k;
            reverse(tmp.begin(), tmp.end());
            if (freq.find(tmp) != freq.end() && tmp != k)
                cnt++;
        }
        return cnt/2;
    }
};