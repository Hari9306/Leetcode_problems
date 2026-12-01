class Solution {
public:
    int numPairsDivisibleBy60(vector<int>& time) {
        unordered_map<int,int> mpp;
        int n=time.size();
        int cnt=0;
        for(int i=0;i<n;i++){
            int mod =time[i]%60;
            if(mpp.find(60-mod) != mpp.end()) {
                cnt += mpp[60-mod];
            }
            else if(mod == 0) {
                cnt += mpp[0];
            }
            mpp[mod]++;
        }
        return cnt;
    }
};