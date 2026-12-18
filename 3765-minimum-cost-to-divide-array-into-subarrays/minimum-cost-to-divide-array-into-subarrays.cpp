#define ll long long
class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        //(nums[0] + nums[1] + ... + nums[r] + k * i) * (cost[l] + cost[l + 1] +
        //... + cost[r]).
        // (sum(nums[0-r]) * sum(cost(l,r))) + k*i *(sum(cost[l,r]))
        // part 1 + part 2
        // 1k , 2k , 3k ,,,,

        int n = nums.size();
        vector<ll> pre(n + 1, 0), pc(n + 1, 0);
        for (int i = 0; i < n; i++) {
            pre[i + 1] = pre[i] + nums[i];
            pc[i + 1] = pc[i] + cost[i];
        }
        // part1 easy to calculate
        // part2 depends on i
        vector<ll> dp(n, -1);
        auto solve = [&](auto& self, int l, int k) -> ll {
            if (l == n)
                return 0;
            if (dp[l] != -1)
                return dp[l];
            ll ans = LLONG_MAX;
            for (int r = l; r < n; r++) {
                ll part1 = pre[r + 1] * (pc[r + 1] - pc[l]);
                // k*(sum(cost(l ,, n-1)))  = for everything left pay k
                ll part2 = 1LL * k * (pc[n] - pc[l]);
                ans = min(ans, part1 + part2 + self(self, r + 1, k));
            }
            return dp[l] = ans;
        };
        return solve(solve, 0, k);
    }
};