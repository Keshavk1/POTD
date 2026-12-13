class Solution {
public:
    string replaceDigits(string s) {
        string ans;
        ans += s[0];
        int n = s.size();
        for (int i = 1; i < n; i++) {
            if (i % 2) {
                ans += (s[i - 1] + (s[i] - '0'));
            }
            else ans += s[i];
        }
        return ans;
    }
};