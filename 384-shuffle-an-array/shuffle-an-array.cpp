class Solution {
    vector<int> original;
public:
    Solution(vector<int>& nums) : original(nums) {}

    vector<int> reset() {
        return original;
    }

    vector<int> shuffle() {
        vector<int> arr = original;
        int n = arr.size();
        for (int i = 0; i < n; i++) {
            int j = i + rand() % (n - i);
            swap(arr[i], arr[j]);
        }
        return arr;
    }
};