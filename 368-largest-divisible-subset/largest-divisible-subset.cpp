class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());

        vector<int> dp(n, 1), prev(n, -1);
        int best = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++) {
                if (nums[i] % nums[j] == 0 && dp[j] + 1 > dp[i]) {
                    dp[i] = dp[j] + 1;
                    prev[i] = j;
                }
            }
            if (dp[i] > dp[best]) best = i;
        }

        vector<int> res;
        for (int i = best; i != -1; i = prev[i]) {
            res.push_back(nums[i]);
        }
        reverse(res.begin(), res.end());
        return res;
    }
};