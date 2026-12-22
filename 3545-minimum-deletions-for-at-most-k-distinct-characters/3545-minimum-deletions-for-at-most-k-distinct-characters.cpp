class Solution {
public:
    int minDeletion(string s, int k) {
        map<int,int> mpp;
        for(auto x : s) mpp[x]++;
        if(mpp.size() <=k )return 0;
        vector<int> cmp;
        for(auto x : mpp) cmp.push_back(x.second);
        sort(begin(cmp),end(cmp));
        int cnt=0;
        for(int i=0;i<cmp.size()-k;i++){
            cnt+=cmp[i];
        }
        return cnt;
    }
};