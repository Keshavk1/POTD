class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
      int n = nums.size();
      // hum pair store kraye jisme diff and length till now ka use 
      // then left and right check
      vector<pair<int,int>>l(n+1),r(n+1);
      // l[i] = {length,diff} of longest arithmetic sub ending at i 
      // r[i] = (length,diff) of longest arithmetic sub start at i

      l[0] = {1,0};
      l[1] = {2,nums[1]-nums[0]};
      for(int i = 2; i<n ; i++){
        int diff = nums[i] - nums[i-1];
        if(diff == l[i-1].second){
            l[i] = {l[i-1].first + 1, diff};
        }
        else{
            l[i] = {2,diff};
        }
      }
      r[n-1] = {1,0};
      r[n-2] = {2,nums[n-1]-nums[n-2]};
      for(int i = n-2 ; i>=0; i--){
         int diff = nums[i+1]-nums[i];
         if(diff == r[i+1].second){
            r[i] = {r[i+1].first+1, diff};
         }
         else{
            r[i] = {2,diff};
         }
      }
      int mx = 2;
      for(int i = 0; i<n; i++){
         if(i>0){
            mx = max(mx,l[i-1].first+1);
         }
         if(i<n-1){
            mx = max(mx,r[i+1].first + 1);
         }
         if(i > 0 && i < n-1 && (nums[i+1] - nums[i-1])%2 == 0){
            int d = (nums[i+1]-nums[i-1])/2;
            int leftlen = (i-1 > 0 && l[i-1].second == d) ? l[i-1].first : 1;
            int rightlen = (i+1 < n-1 && r[i+1].second == d) ? r[i+1].first : 1;
            mx = max(mx,leftlen + rightlen + 1);
         }
      }
      return mx;
    }
};