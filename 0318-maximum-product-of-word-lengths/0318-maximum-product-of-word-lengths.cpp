class Solution {
public:
    int maxProduct(vector<string>& words) {
        int n=words.size();
        vector<int> mask(n);
        for(int i=0;i<n;i++){
            for(auto x : words[i]) mask[i] |=1<<(x-'a');
        }
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(!(mask[i] & mask[j])){
                    ans =max(ans,int(words[i].size()*words[j].size()));
                }
            }
        }
        return ans;
    }
};