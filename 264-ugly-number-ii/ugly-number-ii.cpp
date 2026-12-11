class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int> dp(n);
        dp[0] = 1;
        int i2 = 0, i3 = 0, i5 = 0;

        for (int k = 1; k < n; k++) {
            int n2 = dp[i2] * 2;
            int n3 = dp[i3] * 3;
            int n5 = dp[i5] * 5;

            dp[k] = min({n2, n3, n5});

            if (dp[k] == n2) i2++;
            if (dp[k] == n3) i3++;
            if (dp[k] == n5) i5++;
        }
        return dp[n - 1];
    }
};