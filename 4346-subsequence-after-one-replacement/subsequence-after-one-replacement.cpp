class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m)
            return false;
        // we can change only a single character
        vector<int> pre(n, m);
        int i = 0;
        for (int j = 0; j < m && i < n; j++) { // s[0,,,i]
            if (s[i] == t[j]) {
                pre[i] = j;
                i++;
            }
        }
        if (pre[n - 1] < m)
            return true; // already subsequance
        vector<int> suff(n, -1);
        i = n - 1;
        for (int j = m - 1; j >= 0 && i >= 0; j--) { // s[i...n-1]
            if (s[i] == t[j]) {
                suff[i] = j;
                i--;
            }
        }
        // try replacing every i
        for (int i = 0; i < n; i++) {
            int left_end = (i == 0) ? -1 : pre[i - 1];
            int right_start = (i == n - 1) ? m : suff[i + 1];
            if (left_end + 1 < right_start)
                return true;
        }
        return false;
    }
};