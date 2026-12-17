class Solution {
public:
    vector<int> dfs(vector<vector<int>>& adj) {
        stack<int> st;
        vector<bool> vis(adj.size(), false);
        vector<int> ans;

        st.push(0);

        while (!st.empty()) {
            int a = st.top();
            st.pop();

            if (vis[a]) continue;

            vis[a] = true;
            ans.push_back(a);

            for (int i = adj[a].size() - 1; i >= 0; i--) {
                int node = adj[a][i];

                if (!vis[node]) {
                    st.push(node);
                }
            }
        }

        return ans;
    }
};
