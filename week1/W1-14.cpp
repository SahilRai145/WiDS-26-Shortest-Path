
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;

        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> vis(n + 1, 0), parent(n + 1, -1);
    queue<int> q;

    q.push(1);
    vis[1] = 1;

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        for (int x : adj[node]) {
            if (!vis[x]) {
                vis[x] = 1;
                parent[x] = node;
                q.push(x);
            }
        }
    }

    if (!vis[n]) {
        cout << "IMPOSSIBLE\n";
        return 0;
    }

    vector<int> path;
    int x = n;

    while (x != -1) {
        path.push_back(x);
        x = parent[x];
    }

    reverse(path.begin(), path.end());

    cout << path.size() << "\n";

    for (int x : path)
        cout << x << " ";

    cout << "\n";

    return 0;
}
