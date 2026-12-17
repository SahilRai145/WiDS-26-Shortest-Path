class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<vector<int>> ans(n);
        for(int i=0; i<edges.size(); i++){
            ans[edges[i][1]].push_back(edges[i][0]);
        }
        vector<int> sol;
        for(int i=0; i<n; i++){
            if(ans[i].size() == 0) sol.push_back(i);
        }
        return sol;
    }
};
