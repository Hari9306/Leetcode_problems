class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int u=edges[0][0];
        int v=edges[0][1];
        int u1=edges[1][0];
        int v2=edges[1][1];
        if(u==u1) return u;
        if(v==v2) return v;
        if(u==v2) return u;
        return v;
    }
};