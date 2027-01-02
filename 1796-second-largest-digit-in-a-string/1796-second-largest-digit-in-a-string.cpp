class Solution {
public:
    int secondHighest(string s) {
       set<int>st;
       for(auto x : s){
        if(x>='0' && x<='9'){
            st.insert(x-'0');
        }
       }
       vector<int> cmp(st.begin(),st.end());
       sort(begin(cmp),end(cmp));
       if(cmp.size() > 1) return cmp[cmp.size()-2];
       return -1;
    }
};