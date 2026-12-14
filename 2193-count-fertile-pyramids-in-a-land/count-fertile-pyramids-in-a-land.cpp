class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        auto count = [&](vector<vector<int>>& grid) -> int {
            int n = grid.size();
            int m = grid[0].size();
            vector<vector<int>> dp = grid;
            int ans = 0;
            for (int r = n - 2; r >= 0; r--) {
                for (int c = 1; c < m - 1; c++) {
                    if (dp[r][c] == 1) {
                        dp[r][c] = 1 + min({dp[r + 1][c - 1], dp[r + 1][c],
                                            dp[r + 1][c + 1]});
                        ans += (dp[r][c] - 1);
                    }
                }
            }
            return ans;
        };
        int ans = count(grid);
        reverse(grid.begin(), grid.end());
        ans += count(grid);
        return ans;
    }
};