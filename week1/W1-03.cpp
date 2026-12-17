class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<vector<int>> ans(n+1);
        vector<vector<int>> reverse(n+1);
        for(int i=0; i<trust.size(); i++){
            ans[trust[i][0]].push_back(trust[i][1]);
            reverse[trust[i][1]].push_back(trust[i][0]);
        }
        for(int i=1; i<n+1; i++){
            if(reverse[i].size() == n-1 && ans[i].size()==0) return i;
        }
        return -1;
    }
};
