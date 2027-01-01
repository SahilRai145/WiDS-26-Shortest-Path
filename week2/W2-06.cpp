#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int s = 0;

    vector<vector<pair<int, int>>> adj(n);

    for (int i = 0; i < n; i++) {
        int u, k;
        cin >> u >> k;

        while (k--) {
            int v, w;
            cin >> v >> w;
            adj[u].push_back({v, w});
        }
    }

    vector<long long> dist(n, LLONG_MAX);

    priority_queue<
        pair<long long, int>,
        vector<pair<long long, int>>,
        greater<pair<long long, int>>
    > pq;

    dist[s] = 0;
    pq.push({0, s});

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if (d != dist[u])
            continue;

        for (auto [v, w] : adj[u]) {
            if (d + w < dist[v]) {
                dist[v] = d + w;
                pq.push({dist[v], v});
            }
        }
    }

    for (int i = 0; i < n; i++) {
        cout << i << " " << dist[i] << '\n';
    }

    return 0;
}
