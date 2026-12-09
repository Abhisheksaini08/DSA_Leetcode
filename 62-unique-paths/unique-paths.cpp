class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> dp(n, 1);  // first row: all 1s

        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n; j++) {
                dp[j] += dp[j - 1];  // dp[j] = from above + from left
            }
        }
        return dp[n - 1];
    }
};