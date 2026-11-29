
class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if(parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {

        parent.resize(n);

        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }

        vector<bool> ans;

        for(auto &req : requests) {

            int u = req[0];
            int v = req[1];

            int pu = find(u);
            int pv = find(v);

            if(pu == pv) {
                ans.push_back(true);
                continue;
            }

            bool flag = true;

            for(auto &r : restrictions) {

                int x = find(r[0]);
                int y = find(r[1]);

                if((x == pu && y == pv) ||
                   (x == pv && y == pu)) {

                    flag = false;
                    break;
                }
            }

            if(flag) {
                parent[pu] = pv;
                ans.push_back(true);
            }
            else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};
