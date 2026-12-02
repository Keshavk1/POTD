class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
       unordered_map<char,int>mpp;
        int mx = 0;
        int l = 0;
       for(int r = 0; r<n ; r++){
           mpp[s[r]]++;
           if(mpp[s[r]] >= 2){
               while(mpp[s[r]] >= 2){
                   mpp[s[l]]--;
                   if(mpp[s[l]] == 0){
                       mpp.erase(s[l]);
                   }
                   l++;
               }
           }
           else mx = max(mx,r-l+1);
       }
        return mx;
    }
};