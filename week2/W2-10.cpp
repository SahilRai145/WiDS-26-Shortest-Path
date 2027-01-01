
long roadsAndLibraries(int n, int c_lib, int c_road, vector<vector<int>> cities) {

    if (c_lib <= c_road)
        return (long)n * c_lib;

    vector<vector<int>> adj(n + 1);

    for (auto &e : cities) {
        int u = e[0], v = e[1];

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> vis(n + 1, false);

    long ans = 0;

    function<int(int)> dfs = [&](int u) {
        vis[u] = true;
        int cnt = 1;

        for (int v : adj[u]) {
            if (!vis[v])
                cnt += dfs(v);
        }

        return cnt;
    };

    for (int i = 1; i <= n; i++) {
        if (!vis[i]) {
            int sz = dfs(i);

            ans += c_lib + (long)(sz - 1) * c_road;
        }
    }

    return ans;
}
