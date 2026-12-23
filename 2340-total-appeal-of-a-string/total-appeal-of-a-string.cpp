#define ll long long
class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        ll curr = 0;
        ll ans = 0;
        ll last[26] = {};
        for(int i = 0;i<n; i++){
            int c = s[i]-'a';
            curr += ((i + 1) - last[c]);
            ans += curr;
            last[c] = i+1;
        }
        return ans;
    }
};