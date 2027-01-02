class Solution {
public:
    int secondHighest(string s) {
        vector<int>dg;
        for(auto x : s){
            if(isdigit(x)) dg.push_back(x-'0');
        }
        sort(dg.begin(),dg.end());
        dg.erase(unique(dg.begin(),dg.end()),dg.end());
        if(dg.size() <= 1) return -1;
        return dg[dg.size()-2];
    }
};