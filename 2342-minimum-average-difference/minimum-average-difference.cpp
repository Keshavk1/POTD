#define ll long long
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        ll n = nums.size();
        ll sum = accumulate(nums.begin(),nums.end(),0LL);
        ll curr = 0;
        ll ind = -1;
        ll avg = 1e9;
        for(ll i =0;i<n; i++){
             curr += 1LL*nums[i];
             ll left = sum - curr;
             ll la = curr/(i+1);
             ll ra = 0;
             if(n-i-1 == 0) ra = 0;
             else ra = left/(n-i-1);
             if(abs(ra-la) < avg){
                avg = abs(ra-la);
                ind = i;
             }
        }
        return ind;
    }
};