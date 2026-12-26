class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        priority_queue<long long,vector<long long>,greater<long long>> pq;
        for(auto x : nums) {
             if(x < k) pq.push(x);
        }
        int cnt=0;
        while(!pq.empty()){
            if(pq.top()>=k) return cnt;
            int f = pq.top();
            pq.pop();
            if(!pq.empty()){
                long long  val = f * 2 + pq.top();
                pq.pop();
                pq.push(val);
                cnt++;
            }
            else{
                return cnt+1;
            }
        }
        return cnt;
    }
};