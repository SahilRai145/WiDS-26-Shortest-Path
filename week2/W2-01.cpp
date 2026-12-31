
vector<int> shortestReach(int n, vector<vector<int>> edges, int s) {

    vector<vector<pair<int,int>>> adj(n + 1);

    for (auto &e : edges) {
        int u = e[0], v = e[1], w = e[2];

        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    vector<int> dist(n + 1, INT_MAX);

    priority_queue<
        pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>
    > pq;

    dist[s] = 0;
    pq.push({0, s});

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if (d > dist[u])
            continue;

        for (auto [v, w] : adj[u]) {
            int nd = d + w;

            if (nd < dist[v]) {
                dist[v] = nd;
                pq.push({nd, v});
            }
        }
    }

    vector<int> ans;

    for (int i = 1; i <= n; i++) {
        if (i == s)
            continue;

        if (dist[i] == INT_MAX)
            ans.push_back(-1);
        else
            ans.push_back(dist[i]);
    }

    return ans;
}
