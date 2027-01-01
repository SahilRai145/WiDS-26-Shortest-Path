#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> parent, sz;

    DSU(int n) {
        parent.resize(n + 1);
        sz.assign(n + 1, 1);
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    bool unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b) return false;

        if (sz[a] < sz[b]) swap(a, b);

        parent[b] = a;
        sz[a] += sz[b];

        return true;
    }
};

int main() {
    int n, m;
    cin >> n >> m;

    vector<tuple<long long, int, int>> edges(m);

    for (int i = 0; i < m; i++) {
        int u, v;
        long long w;

        cin >> u >> v >> w;

        edges[i] = {w, u, v};
    }

    sort(edges.begin(), edges.end());

    DSU dsu(n);

    long long ans = 0;

    for (auto [w, u, v] : edges) {
        if (!dsu.unite(u, v) && w > 0) {
            ans += w;
        }
    }

    cout << ans << '\n';

    return 0;
}
