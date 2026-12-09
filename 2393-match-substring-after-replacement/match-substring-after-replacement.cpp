class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        // mapping
        // s.contains(sub)
        map<pair<char,char>,int>mpp;
        for(auto &m : mappings){
            auto p = make_pair(m[0],m[1]);
            mpp[p] = 1;
        }
        int n = s.size();
        int m = sub.size();
        for(int  i = 0;i<=n-m;i++){
            bool match = true;
            for(int j = 0;j<m; j++){
                auto p = make_pair(sub[j],s[i+j]);
                if(sub[j] != s[i+j] && !mpp.count(p)){
                    match = false;
                    break;
                }
            }
            if(match) return true;
        }
        return false;
    }
};