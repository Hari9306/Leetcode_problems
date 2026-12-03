class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n=shifts.size();
        for(int i=n-2;i>=0;i--){
            shifts[i]=(shifts[i]+shifts[i+1])%26;
        }
        for(int i=0;i<n;i++){
            int mod = shifts[i] %26;
            int ans = (s[i]-'a') + mod;
            if(ans < 26){
                s[i] =(ans+'a');
            }
            else{
                ans = ans %26;
                s[i]=(ans+'a');
            }
        }
        return s;
    }
};
//aaa 
//baa -> 1 0 0 
//dca -> 2 2 0
//gfd -> 3 3 3 
//       6 5 3 