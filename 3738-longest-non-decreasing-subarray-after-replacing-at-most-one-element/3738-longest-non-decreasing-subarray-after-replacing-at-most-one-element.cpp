class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return 1;

        vector<int> dp(n, 1), dp2(n, 1);
        int ans = 1;

        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1])
                dp[i] = dp[i - 1] + 1;

           
            dp2[i] = max(dp[i], 2);                        
            if (nums[i] >= nums[i - 1])
                dp2[i] = max(dp2[i], dp2[i - 1] + 1);      
            if (i >= 2 && nums[i] >= nums[i - 2])
                dp2[i] = max(dp2[i], dp[i - 2] + 2);       

            ans = max(ans, dp2[i]);
            ans = max(ans, dp[i - 1] + 1);                
        }
        return ans;
    }
};