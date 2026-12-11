class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int n=maze.size();
        int m=maze[0].size();
        queue<pair<pair<int,int>,int>> q;
        vector<vector<bool>> vis(n,vector<bool>(m,false));
        int dx[4]={-1,0,0,1};
        int dy[4]={0,-1,1,0};
        q.push({{entrance[0],entrance[1]},0});
        vis[entrance[0]][entrance[1]]=true;
        while(!q.empty()){
            auto [i,j]=q.front().first;
            int d =q.front().second;
            if((i==0 || i==n-1 || j==0 || j==m-1) && (i!=entrance[0] || j!=entrance[1])) return d;
            q.pop();
            for(int k=0;k<4;k++){
                int nr = i +dx[k];
                int nc = j +dy[k];
                if(nr >= 0 && nr < n && nc >=0 && nc < m && maze[nr][nc]=='.' && !vis[nr][nc]){
                    q.push({{nr,nc},d+1});
                    vis[nr][nc]=true;
                }
            }
        }
        return -1;
    }
};