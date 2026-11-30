// https://leetcode.com/problems/array-nesting/description/

class Solution {
public:
    void DFS(int idx, vector<int>& tmp, vector<int>& nums,
             vector<int>& visited) {
        tmp.push_back(idx);
        visited[idx] = 1;
        int x = nums[idx];

        if (visited[x] == 0)
            DFS(x, tmp, nums, visited);
    }
    int arrayNesting(vector<int>& nums) {
        int n = nums.size(), count = 0;
        vector<int> visited(n);
        for (int i = 0; i < n; i++) {
            if (visited[i] == 0) {
                vector<int> tmp;
                DFS(i, tmp, nums, visited);
                count = max(count, (int)tmp.size());
            }
        }
        return count;
    }
};