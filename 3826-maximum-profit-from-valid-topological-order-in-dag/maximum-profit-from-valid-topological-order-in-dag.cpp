class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int fullmask = (1<<n)-1;
        vector<int>dp(fullmask,-1);
        vector<int>pre(n,0);
        for(auto e : edges) pre[e[1]] |= (1 << e[0]); // e[0] -> e[1]
        auto f = [&](auto &self,int mask,int pos)-> int{
          if(mask == fullmask)  return 0;
          if(dp[mask] != -1) return dp[mask];
          int best = 0;
          for(int node = 0; node<n ; node++){
            if(!(mask & (1<<node)) && (mask & pre[node]) == pre[node]){
                int curr = score[node]*pos  + self(self,mask|(1<<node),pos+1);
                best = max(best,curr);
            }
          }
          return dp[mask] = best;
        };
        return f(f,0,1);
    }
};