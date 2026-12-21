
class Solution {
public:
    int solve(int i, string &s, unordered_set<string> &st, vector<int> &dp) {
        if (i == s.size()) return 1;

        if (dp[i] != -1) return dp[i];

        for (int j = i; j < s.size(); j++) {
            string word = s.substr(i, j - i + 1);

            if (st.find(word) != st.end() && solve(j + 1, s, st, dp)) {
                return dp[i] = 1;
            }
        }

        return dp[i] = 0;
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> st(wordDict.begin(), wordDict.end());
        vector<int> dp(s.size(), -1);

        return solve(0, s, st, dp);
    }
};
