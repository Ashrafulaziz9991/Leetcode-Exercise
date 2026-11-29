// https://leetcode.com/problems/row-with-maximum-ones/description/

class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        vector<int> arr;
        int mx = 0;
        for (int i = 0; i < mat.size(); i++) {
            int cnt = 0;
            for (int j = 0; j < mat[i].size(); j++) {
                if (mat[i][j] == 1)
                    cnt++;
            }
            arr.push_back(cnt);
            mx = max(mx, cnt);
        }

        for (int i = 0; arr.size(); i++)
            if (arr[i] == mx)
                return {i, mx};
        return {0, 0};
    }
};