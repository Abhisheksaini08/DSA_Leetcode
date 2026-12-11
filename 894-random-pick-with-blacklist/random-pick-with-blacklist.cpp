class Solution {
    unordered_map<int, int> mp;
    int m;
public:
    Solution(int n, vector<int>& blacklist) {
        int B = blacklist.size();
        m = n - B;

        unordered_set<int> bl(blacklist.begin(), blacklist.end());
        int last = m;

        for (int b : blacklist) {
            if (b < m) {
                while (bl.count(last)) last++;  // skip blacklisted tail values
                mp[b] = last;
                last++;
            }
        }
    }

    int pick() {
        int r = rand() % m;
        auto it = mp.find(r);
        return it != mp.end() ? it->second : r;
    }
};


/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(n, blacklist);
 * int param_1 = obj->pick();
 */