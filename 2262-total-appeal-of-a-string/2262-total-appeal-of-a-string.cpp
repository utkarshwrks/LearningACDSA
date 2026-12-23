
class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();

        vector<long long> dp(n);
        vector<int> last(26, -1);

        dp[0] = 1;
        last[s[0] - 'a'] = 0;

        long long ans = dp[0];

        for (int i = 1; i < n; i++) {
            dp[i] = dp[i - 1] + (i - last[s[i] - 'a']);

            last[s[i] - 'a'] = i;

            ans += dp[i];
        }

        return ans;
    }
};
