class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n=cardPoints.size();
        vector<int> pref(n+1);
        pref[0]=0;
        for(int i=1;i<=n;i++){
            pref[i]=pref[i-1]+cardPoints[i-1];
        }
        int ans = INT_MIN;
        for(int i=0;i<=k;i++){
            ans=max(ans,pref[i]+pref[n]-pref[n-k+i]);
        }
        return ans;
    }
};