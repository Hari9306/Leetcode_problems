class Solution {
public:
    void dfs(vector<vector<int>>& graph,int idx, int tar,vector<int>& res,vector<vector<int>>& ans){
        if(idx==tar){
            ans.push_back(res);
            return ;
        }
        for(auto x : graph[idx]){
            res.push_back(x);
            dfs(graph,x,tar,res,ans);
            res.pop_back();
        }
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<vector<int>> ans;
        vector<int> res;
        res.push_back(0);
        dfs(graph,0,n-1,res,ans);
        return ans;
    }
};