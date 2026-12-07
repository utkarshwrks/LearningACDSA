class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        vector<bool> bucket(n, false);
        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] == '.') continue;

            if (i > 0 && bucket[i - 1]) continue;

            if (i + 1 < n && hamsters[i + 1] == '.') {
                bucket[i + 1] = true;
                ans++;
            }
            else if (i > 0 && hamsters[i - 1] == '.') {
                bucket[i - 1] = true;
                ans++;
            }
            else {
                return -1;
            }
        }

        return ans;
    }
};