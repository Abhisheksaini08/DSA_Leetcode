class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> res;
        int n = s.size(), m = words.size();
        if (n == 0 || m == 0) return res;
        int w = words[0].size();
        int total = m * w;
        if (n < total) return res;

        unordered_map<string, int> need;
        for (auto& word : words) need[word]++;

        for (int offset = 0; offset < w; offset++) {
            int left = offset, count = 0;
            unordered_map<string, int> seen;

            for (int right = offset; right + w <= n; right += w) {
                string word = s.substr(right, w);

                if (need.find(word) == need.end()) {
                    seen.clear();
                    count = 0;
                    left = right + w;
                    continue;
                }

                seen[word]++;
                count++;

            
                while (seen[word] > need[word]) {
                    string leftWord = s.substr(left, w);
                    seen[leftWord]--;
                    count--;
                    left += w;
                }

                if (count == m) {
                    res.push_back(left);
                    
                    string leftWord = s.substr(left, w);
                    seen[leftWord]--;
                    count--;
                    left += w;
                }

                  }
        }
        return res;
    }
};