class Solution {
public:
    int minScore(int n, vector<vector<int>>& roads) {
        vector<vector<pair<int,int>>> Adj(n+1);
        for(int i=0;i<roads.size();i++){
            Adj[roads[i][0]].push_back({roads[i][1],roads[i][2]});
            Adj[roads[i][1]].push_back({roads[i][0],roads[i][2]});
        }
        vector<int> vis(n+1,0);
        queue<int> q;
        q.push(1);
        vis[1]=1;
        int mini = INT_MAX;
        while(!q.empty()){
            int v=q.front();
            q.pop();
            for(auto &[x,u] : Adj[v]){
                mini =min(mini,u);
                if(!vis[x]){
                    vis[x]=1;
                    q.push(x);
                }
            }
        }
        return mini;
    }
};