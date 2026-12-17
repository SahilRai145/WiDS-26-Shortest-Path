class Solution {
public:
    vector<int> bfs(vector<vector<int>> &adj) {
        queue<int> q;
        vector<bool> vis(adj.size(), false);
        vector<int> ans;

        q.push(0);
        vis[0] = true;

        while (!q.empty()) {
            int a = q.front();
            q.pop();

            ans.push_back(a);

            for (int i = 0; i < adj[a].size(); i++) {
                int node = adj[a][i];

                if (!vis[node]) {
                    q.push(node);
                    vis[node] = true;
                }
            }
        }

        return ans;
    }
};
