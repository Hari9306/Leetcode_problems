class Solution {
public:
    int chalkReplacer(vector<int>& chalk, int k) {
        int n=chalk.size();
        vector<long long> pref(n);
        pref[0]=chalk[0];
        if (pref[0] > k) return 0;
        for(int i=1;i<n;i++) {
            pref[i]=pref[i-1]+chalk[i];
            if(pref[i]>k) return i;
        }
        k%=pref[n-1];
        return (upper_bound(pref.begin(),pref.end(),k)-pref.begin());
    }
};