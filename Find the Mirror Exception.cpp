// https://leetcode.com/contest/weekly-contest-530/problems/find-the-mirror-exception/description/

class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int, int>freq;
        for(int i : nums) freq[i]++;

        for(auto&[k, val] : freq){
            string str = to_string(k);
            reverse(str.begin(), str.end());
            int x = stoi(str);

            if(!freq.count(x))
                return k;
        }
        return -1;
    }
};