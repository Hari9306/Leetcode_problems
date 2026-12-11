class Solution {
public:
    int largestCombination(vector<int>& candidates) {
        int n=candidates.size();
        vector<int> freq(32,0);
        for(auto x : candidates){
            for(int i=0;i<32;i++){
                if((x&(1<<i))) freq[i]++;
            }
        }
        int ans =0;
        for(int i=0;i<32;i++){
            ans =max(ans,freq[i]);
        }
        return ans;
    }
};