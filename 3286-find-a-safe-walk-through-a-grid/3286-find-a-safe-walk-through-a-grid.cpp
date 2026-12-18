class Solution {
public:
    bool findSafeWalk(vector<vector<int>>& grid, int health) {
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<pair<int,int>,int>> q;
        vector<vector<int>> vis(n,vector<int>(m,-1));
        q.push({{0,0},health-grid[0][0]});
        vis[0][0]=health-grid[0][0];
        int dx[4] = {-1,0,0,1};
        int dy[4] = {0,1,-1,0};
        while(!q.empty()){
            int r = q.front().first.first;
            int c = q.front().first.second;
            int h = q.front().second;
            q.pop();
            if(r==n-1 && c==m-1 && h > 0) return true; 
            for(int x=0;x<4;x++){
                int nr = r + dx[x];
                int nc = c + dy[x];
                if(nr >=0 && nr < n && nc>=0 && nc < m){
                    int nh = h-grid[nr][nc];
                    if(nh > 0 && nh > vis[nr][nc]){
                        vis[nr][nc]=nh;
                        q.push({{nr,nc},nh});
                    }
                }
            }
        }
        return false;
    }
};