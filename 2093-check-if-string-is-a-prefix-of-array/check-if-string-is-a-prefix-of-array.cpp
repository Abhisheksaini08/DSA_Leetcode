class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int idx = 0;
        for (auto& w : words) {
            if (idx + w.size() > s.size()) return false;
            if (s.compare(idx, w.size(), w) != 0) return false;
            idx += w.size();
            if (idx == s.size()) return true;
        }
        return false;
    }
};