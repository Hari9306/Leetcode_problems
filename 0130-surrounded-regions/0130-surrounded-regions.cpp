class Solution {
public:
    int dx[4]={-1,0,0,1};
    int dy[4]={0,1,-1,0};
    void dfs(int i,int j,vector<vector<bool>>& vis,vector<vector<char>>& board){
            vis[i][j]=true;
            for(int k=0;k<4;k++){
                int nr = i+dx[k];
                int nc = j+dy[k];
                if(nr >= 0 && nr < board.size() && nc >=0 && nc < board[0].size() && board[nr][nc]=='O' && !vis[nr][nc]){
                    vis[nr][nc] =true;
                    dfs(nr,nc,vis,board);
                }
            }
    }
    void solve(vector<vector<char>>& board) {
        int n=board.size();
        int m=board[0].size();
        vector<vector<bool>> vis(n,vector<bool>(m,false));
        int i=0,j=0;
        // right
        while(j <m){
            if(board[i][j]=='O' && !vis[i][j]){
                dfs(i,j,vis,board);
            }
            j++;
        }
        i=0,j=m-1;
        // down
        while(i < n){
            if(board[i][j]=='O' &&  !vis[i][j]){
                dfs(i,j,vis,board);
            }
            i++;
        }
        i=n-1,j=m-1;
        //left
        while(j>=0){
            if(board[i][j]=='O' &&  !vis[i][j]){
                dfs(i,j,vis,board);
            }
            j--;
        }
        i=n-1,j=0;
        //up
        while(i>=0){
            if(board[i][j]=='O' && !vis[i][j]){
                dfs(i,j,vis,board);
            }
            i--;
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]=='O' && !vis[i][j]) board[i][j]='X';
            }
        }
    }
};