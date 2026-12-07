class Solution {
public:
    int solve(int i, int j, int n, int m, vector<int>& nums1,
              vector<int>& nums2, vector<vector<int>>& dp) {
        if (i == n || j == m)
            return 0;

        if (dp[i][j] != -1)
            return dp[i][j];

        if (nums1[i] == nums2[j]) {
            return dp[i][j] = 1 + solve(i + 1, j + 1, n, m, nums1, nums2, dp);
        }
        return dp[i][j] = max(solve(i + 1, j, n, m, nums1, nums2, dp),
                              solve(i, j + 1, n, m, nums1, nums2, dp));
    }

    int solvetab(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();

        vector<vector<int>> dp(n+1, vector<int>(m+1, 0));

        for (int i = n - 1; i >= 0; i--) {
            for (int j = m - 1; j >= 0; j--) {
                if (nums1[i] == nums2[j]) {
                    dp[i][j] = 1 + dp[i + 1][ j + 1];
                }else{
                    dp[i][j]=max(dp[i+1][j],dp[i][j+1]);
                }
            }
        }
        return dp[0][0];
    }
    int maxUncrossedLines(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();

        // vector<vector<int>> dp(n, vector<int>(m, -1));

        //  return solve(0,0,n,m,nums1,nums2,dp);
        //  vector<int> next(m + 1, 0), curr(m + 1, 0);

        // for (int i = n - 1; i >= 0; i--) {
        //     for (int j = m - 1; j >= 0; j--) {
        //         if (nums1[i] == nums2[j]) {
        //             curr[j] = 1 + next[j + 1];
        //         }
        //         else {
        //             curr[j] = max(next[j], curr[j + 1]);
        //         }
        //     }

        //     next = curr;
        // }

        // return next[0];

        vector<int> dp(m + 1, 0);

        for (int i = n - 1; i >= 0; i--) {
            int prev = 0;

            for (int j = m - 1; j >= 0; j--) {
                int temp = dp[j];

                if (nums1[i] == nums2[j]) {
                    dp[j] = 1 + prev;
                }
                else {
                    dp[j] = max(dp[j], dp[j + 1]);
                }

                prev = temp;
            }
        }

        return dp[0];
    }
};