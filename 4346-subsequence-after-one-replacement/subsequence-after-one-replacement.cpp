class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int a = s.length();
        int f0 = 0, f1 = 0;

        for (char c : t) {
            int n0 = f0, n1 = f1;

            if (f0 < a && s[f0] == c) n0 = f0 + 1;
            if (f1 < a && s[f1] == c) n1 = f1 + 1;

            if (f0 < a) n1 = max(n1, f0 + 1); 
            n1 = max(n1, n0);

            f0 = n0;
            f1 = n1;
        }
        return f1 == a;
    }
};