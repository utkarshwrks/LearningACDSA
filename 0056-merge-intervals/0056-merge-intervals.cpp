
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;

        for (auto &it : intervals) {
            pq.push(it);
        }

        vector<vector<int>> ans;

        while (!pq.empty()) {
            auto curr = pq.top();
            pq.pop();

            if (ans.empty() || curr[0] > ans.back()[1]) {
                ans.push_back(curr);
            }
            else {
                ans.back()[1] = max(ans.back()[1], curr[1]);
            }
        }

        return ans;
    }
};
