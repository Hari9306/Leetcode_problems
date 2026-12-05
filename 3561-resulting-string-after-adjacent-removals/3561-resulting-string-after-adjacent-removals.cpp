class Solution {
public:
    string resultingString(string s) {
       stack<char> st;
       for(auto x : s){
            if(st.empty()){
                st.push(x);
            }
            else if(abs(st.top()-x)==1 || abs(st.top()-x)==25){
                st.pop();
            }
            else{
                st.push(x);
            }
       }
       string t="";
       while(!st.empty()){
            t+=st.top();
            st.pop();
       }
       reverse(t.begin(),t.end());
       return t;
    }
};
