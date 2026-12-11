class Solution {
    vector<int> nums;
public:
    Solution(vector<int>& nums) : nums(nums) {}

    int pick(int target) {
        int count = 0, res = -1;
        for (int i = 0; i < (int)nums.size(); i++) {
            if (nums[i] == target) {
                count++;
                if (rand() % count == 0) res = i;
            }
        }
        return res;
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(nums);
 * int param_1 = obj->pick(target);
 */