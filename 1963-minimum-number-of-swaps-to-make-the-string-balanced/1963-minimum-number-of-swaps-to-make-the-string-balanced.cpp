class Solution {
public:
    int minSwaps(string s) {
        int n=s.size();
        stack<char> st;
        for(int i=0;i<n;i++){
            if(s[i]=='['){
                st.push('[');
            }
            else{
                if(!st.empty()){
                    st.pop();
                }
            }
        }
        int sz = st.size();
        return (sz+1)/2;
    }
};