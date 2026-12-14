class Solution {
    vector<vector<pair<int,int>>> g;
    vector<int> dist;

    void dfs(int u, int time) {
        if (time >= dist[u]) return;   
        dist[u] = time;
        for (auto& [v, w] : g[u]) {
            dfs(v, time + w);
        }
    }

public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        g.assign(n + 1, {});
        for (auto& t : times) g[t[0]].push_back({t[1], t[2]});

        for (auto& adj : g) sort(adj.begin(), adj.end(),
            [](auto& a, auto& b) { return a.second < b.second; });

        dist.assign(n + 1, INT_MAX);
        dfs(k, 0);

        int ans = 0;
        for (int i = 1; i <= n; i++) {
            if (dist[i] == INT_MAX) return -1;
            ans = max(ans, dist[i]);
        }
        return ans;
    }
};