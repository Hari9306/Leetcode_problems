class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        if(grid[0][0]==1 || grid[n-1][m-1]==1) return -1;
        int dx[]={-1,-1,-1,0,0,1,1,1};
        int dy[]={-1,0,1,-1,1,-1,0,1};
        vector<vector<bool>> vis(n,vector<bool>(m,false));
        queue<pair<pair<int,int>,int>> q;
        q.push({{0,0},1});
        vis[0][0]=true;
        while(!q.empty()){
            int r = q.front().first.first;
            int c=  q.front().first.second;
            int t=  q.front().second;
            q.pop();
            if(r == n-1 && c == m-1) return t;
            for(int i=0;i<8;i++){
                int nr = r + dx[i];
                int nc = c + dy[i];
                if(nr >= 0 && nr < n && nc >= 0 && nc < m && grid[nr][nc]==0 && !vis[nr][nc]){
                    q.push({{nr,nc},t+1});
                    vis[nr][nc]=true;
                }
                
            }
        }
        return -1;
    }
};