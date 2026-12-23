
class Solution {
public:
    vector<long long> dp;
    vector<int> last;

    long long solve(int i) {
        if (i < 0) return 0;

        if (dp[i] != -1) return dp[i];

        return dp[i] = solve(i - 1) + (i - last[i]);
    }

    long long appealSum(string s) {
        int n = s.size();

        dp.assign(n, -1);
        last.resize(n);

        vector<int> pos(26, -1);

        for (int i = 0; i < n; i++) {
            last[i] = pos[s[i] - 'a'];
            pos[s[i] - 'a'] = i;
        }

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            ans += solve(i);
        }

        return ans;
    }
};
