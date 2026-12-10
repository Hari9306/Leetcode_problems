class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        unordered_map<int,int> mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]] = i;
        }
        for(auto it : operations){
            if(mpp.find(it[0])!=mpp.end()){
                mpp[it[1]]=mpp[it[0]];
                mpp.erase(it[0]);
            }
        }
        vector<int> num(n);
        for(auto x : mpp){
            num[x.second]=x.first;
        }
        return num;
    }
};