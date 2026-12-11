class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        vector<int> suff(n + 1, -1);
        suff[n] = m;

        int j = m - 1;
        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) j--;
            if (j < 0) break;
            suff[i] = j--;
        }

        j = 0;
        for (int i = 0; i < n; i++) {
            if (j < suff[i + 1]) return true;

            while (j < m && t[j] != s[i]) j++;
            if (j == m) return false;
            j++;
        }
        return true;
    }
};