class Solution {
public:
    int compress(vector<char>& chars) {
        int idx=0,n=chars.size();
        for(int i=0;i<n;i++){
            int cnt = 0;
            char ch=chars[i];
            while(i < n && ch==chars[i]){
                cnt++;
                i++;
            }
            if(cnt==1){
                chars[idx++]=ch;
            }
            else{
                chars[idx++]=ch;
                string s = to_string(cnt);
                for(int j=0;j<s.size();j++){
                    chars[idx++]=s[j];
                }
            }
            i--;
        }
        return idx;
    }
};