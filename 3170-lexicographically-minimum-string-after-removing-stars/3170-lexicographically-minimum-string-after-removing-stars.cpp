class Solution {
public:
    string clearStars(string s) {
        int n=s.size();
        priority_queue<pair<char,int>,vector<pair<char,int>>,greater<pair<char,int>>>pq;
        vector<bool> vis(n,true);
        for(int i=0;i<n;i++){
            if(s[i]=='*'){
                vis[i]=false;
                vis[-pq.top().second]=false;
                pq.pop();
            }
            else{
                pq.push({s[i],-i});
            }
        }
        string ans="";
        for(int i=0;i<n;i++){
            if(vis[i]) ans += s[i];
        }
        return ans;
    }
};