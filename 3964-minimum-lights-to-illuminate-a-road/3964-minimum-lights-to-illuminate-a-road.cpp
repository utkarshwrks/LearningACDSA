class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            int v = lights[i];
            if (v > 0) {
                int r = min(n - 1, i + v);
                int l = max(0, i - v);
                diff[l]++;

                if (r + 1 < n)
                    diff[r + 1]--;
            }
        }

        vector<int> covered(n, 0);

        int cur = 0;

        for (int i = 0; i < n; i++) {
            cur += diff[i];

            if (cur > 0) {
                covered[i] = 1;
            }
        }

        int ans = 0;
        int i = 0;
        while (i < n) {
            if (covered[i]) {
                i++;
            } else {
                ans++;
                i += 3;
            }
        }
        return ans;
    }
};