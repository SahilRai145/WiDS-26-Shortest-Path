
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<vector<int>> adj(n, vector<int>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> adj[i][j];
        }
    }

    vector<int> dist(n, INT_MAX);
    vector<bool> visited(n, false);

    dist[0] = 0;

    int ans = 0;

    for (int i = 0; i < n; i++) {
        int u = -1;


        for (int j = 0; j < n; j++) {
            if (!visited[j] && (u == -1 || dist[j] < dist[u])) {
                u = j;
            }
        }

        visited[u] = true;
        ans += dist[u];
        for (int v = 0; v < n; v++) {
            if (!visited[v] && adj[u][v] != -1) {
                dist[v] = min(dist[v], adj[u][v]);
            }
        }
    }

    cout << ans << '\n';

    return 0;
}
