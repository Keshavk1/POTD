class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        vector<int>f(26,0);
        for(auto x : s) f[x-'a']++;
        priority_queue<int,vector<int>,greater<int>>pq;
        for(auto x  : f){
            if(x > 0 ) pq.push(x);
        }
        int ans = 0;
        while((int)pq.size() > k){
            ans += pq.top();
            pq.pop();
        }
        return ans;
    }
};