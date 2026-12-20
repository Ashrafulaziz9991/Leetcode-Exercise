// https://leetcode.com/contest/weekly-contest-533/problems/total-character-score/

class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char, int> freq;
        long long score = 0;

        for (char c : word)
            freq[c]++;
        

        for (int i = 0; i < chars.size(); i++) {
            score += min(limits[i], freq[chars[i]]);
        }
        return score;
    }
};