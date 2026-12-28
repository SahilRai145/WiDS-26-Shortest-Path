
class Solution {
public:
    bool dfs(int node, int parent, vector<vector<int>>& adj, vector<int>& vis) {
        vis[node] = 1;

        for (int x : adj[node]) {
            if (!vis[x]) {
                if (dfs(x, node, adj, vis))
                    return true;
            }
            else if (x != parent) {
                return true;
            }
        }

        return false;
    }

    bool isCycle(vector<vector<int>>& adj) {
        int V = adj.size();
        vector<int> vis(V, 0);

        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                if (dfs(i, -1, adj, vis))
                    return true;
            }
        }

        return false;
    }
};
