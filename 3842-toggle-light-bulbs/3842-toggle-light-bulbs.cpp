class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mpp;
        for(auto x : bulbs) mpp[x]++;
        vector<int> ans;
        for(auto x :mpp){
            if(x.second&1) ans.push_back(x.first);
        }
        return ans;
    }
};