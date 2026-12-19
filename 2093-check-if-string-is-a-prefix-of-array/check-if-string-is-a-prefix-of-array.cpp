class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        int n = s.size();
        for(auto word : words) {
            if((int)word.size() > (n-i)) return false;
            else if(word != s.substr(i,(int)word.size())) return false;
            i += (int)word.size();
            if(i == n) return true;
        }
        return false;
    }
};