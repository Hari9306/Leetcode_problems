class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> pref(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]==0) continue;
            int l=max(0,i-lights[i]);
            int r=min(n-1,i+lights[i]);
            pref[l]++;
            pref[r+1]--;
        }
        int cnt =0,ans=0;
        for(int i=0;i<n;i++){
            cnt+=pref[i];
            if(cnt==0){
                ans++;
                cnt++;
                pref[i]++;
                pref[min(n,i+3)]--;
            }
        }
        return ans;
    }
};