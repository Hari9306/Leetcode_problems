class Solution {
public:
    bool sumGame(string num) {
        int n = num.size();
        int fir=0,sec=0;
        int fsum=0,ssum=0;
        for(int i=0;i<n/2;i++){
            if(num[i]=='?') fir++;
            else fsum+=num[i]-'0';
        }
        for(int i=n/2;i<n;i++){
            if(num[i]=='?') sec++;
            else ssum+=num[i]-'0';
        }
        int diff = fsum-ssum;
        if(fir+sec==0) return diff!=0;
        if((fir+sec)&1) return true;
        return (diff + (fir-sec)*9/2) != 0;
    }
};