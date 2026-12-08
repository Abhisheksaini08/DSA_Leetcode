class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        vector<int> path;
        sort(candidates.begin(), candidates.end());
        backtrack(candidates, target, 0, path, res);
        return res;
    }

private:
    void backtrack(vector<int>& c, int remain, int start,
                   vector<int>& path, vector<vector<int>>& res) {
        if (remain == 0) {
            res.push_back(path);
            return;
        }

        for (int i = start; i < c.size(); i++) {
            if (i > start && c[i] == c[i - 1]) continue; 
            if (c[i] > remain) break;                     

            path.push_back(c[i]);
            backtrack(c, remain - c[i], i + 1, path, res);
            path.pop_back();
        }
    }
};