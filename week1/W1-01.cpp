class Solution {
  public:
    vector<vector<int>> printGraph(int V, vector<vector<int>>& edges) {
        // code here
        vector<vector<int>> ans(V);
        for(int i=0; i<edges.size(); i++){
            ans[edges[i][0]].push_back(edges[i][1]);
            ans[edges[i][1]].push_back(edges[i][0]);
        }
        return ans;
    }
};
