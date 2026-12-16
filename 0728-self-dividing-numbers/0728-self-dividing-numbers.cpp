class Solution {
public:
    bool fun(int n){
        int val = n;
        while(val > 0){
            int rem = val %10;
            if(rem ==0 || n%rem!=0){
               return false; 
            }
            val/=10;
        }
        return true;
    }
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> ans;
        for(int i=left;i<=right;i++){
            if(fun(i)) ans.push_back(i);
        }
        return ans;
    }
};