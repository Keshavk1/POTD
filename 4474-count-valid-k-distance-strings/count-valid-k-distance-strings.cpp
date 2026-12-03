#define ll long long 
const ll MOD = 1e9 + 7;
class Solution {
public:
    int countValidStrings(int n, int k) {
        vector<ll>a(n,26);
        for(int i = 0 ; i+k<n; i++){
            a[i+k]--;
        }
        ll ans = 1;
        for(auto x : a){
            ans = (ans * 1LL * x)%MOD;
        }
        return (int)ans;
    }
};