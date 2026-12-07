class Solution {
public:
    long long numberOfWays(string s) {
        long long pone = 0 ,pzero=0,sone=count(s.begin(),s.end(),'1') , szero=count(s.begin(),s.end(),'0');
        long long ans = 0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='1'){ // 010
                ans += (1ll *pzero* szero);
                pone++;
                sone--;
            }// 101
            else{
                ans += (1ll *pone * sone);
                pzero++;
                szero--;
            }
        }
        return ans;
    }
};