class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int>l(n,1),r(n,1);
        for(int i = 1;i<n;i++) l[i] = nums[i] >= nums[i-1] ?  l[i-1]+1 :  1; 
        for(int i = n-2; i>=0; i--) r[i] = nums[i] <= nums[i+1] ? r[i+1]+1 : 1;
        int mxlen = *max_element(l.begin(),l.end());
        for(int i = 1;i<n-1; i++){
            mxlen = max(mxlen,max(l[i-1] + 1, r[i+1] + 1));
            if(nums[i-1] <= nums[i+1]){
               mxlen = max(mxlen,l[i-1] + r[i+1] + 1);
            }
        }
        // replacing 1st and last element
        if(n>=2){
            mxlen = max(mxlen,max(r[1]+1,l[n-2] + 1));
        }
        return mxlen;
    }
};