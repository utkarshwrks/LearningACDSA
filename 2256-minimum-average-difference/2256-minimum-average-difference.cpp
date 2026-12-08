class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0, pre = 0;

        for (int i = 0; i < n; i++) {
            sum += nums[i];
        }

        long long mini = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            pre += nums[i];

            long long a = pre / (i + 1);
            long long b = (i == n - 1) ? 0 : (sum - pre) / (n - i - 1);

            long long diff = abs(a - b);

            if (diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};