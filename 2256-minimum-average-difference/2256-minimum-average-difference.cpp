class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long psum=0,ssum=0;
        int mini = INT_MAX;
        int idx = 0;
        for(auto x : nums) ssum+=x;
        for(int i=0;i<n;i++){
            psum += nums[i];
            ssum -= nums[i];
            int diff;
            if(i ==n-1){
                diff = abs(psum/(i+1) - (ssum/(1)));
            }else{
            int l = psum / (i+1);
            int r = ssum /(n-i-1);
            diff =abs(l-r);
            }
            if(diff == mini){
                continue;
            }
            else if (diff < mini){
                idx = i ;
                mini =diff;
            }
        }
        return idx ;
    }
};