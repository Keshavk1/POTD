#define ll long long
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        ll mul = 100000;
        ll ans = -1e9;
        ans = max({ans, 1LL * nums[0] * nums[n - 1] * mul,
                   1LL * nums[0] * nums[n - 1] * (-mul),
                   1LL * nums[0] * nums[1] * (mul),
                   1LL * nums[n - 1] * nums[n - 2] * mul});
        return ans;
    }
};