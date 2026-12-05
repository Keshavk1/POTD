class Solution {
public:
    string resultingString(string s) {
        stack<char> stk;
        int n = s.size();
        for (auto c : s) {
            if (!stk.empty() && ((abs((stk.top() - 'a') - (c - 'a')) == 1) ||
                                 ((stk.top() == 'z' && c == 'a') ||
                                  (stk.top() == 'a' && c == 'z'))))
                stk.pop();
            else if (stk.empty() || abs((stk.top() - 'a') - (c - 'a')) != 1)
                stk.push(c);
            else
                stk.pop();
        }
        string ans;
        while (!stk.empty())
            ans += stk.top(), stk.pop();
        reverse(ans.begin(), ans.end());
        return ans;
    }
};