class Solution {
public:
    vector<int> parent, rank;

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    void unite(int x, int y) {
        x = find(x);
        y = find(y);

        if (x == y) return;
        if (rank[x] < rank[y]) swap(x, y);

        parent[y] = x;

        if (rank[x] == rank[y]) rank[x]++;
    }
    
    int minOperations(vector<int>& nums) {
       unordered_map<int, int> id;

        for (int x : nums) {
            if (!id.count(x))
                id[x] = id.size();
        }
        int m = id.size();

        parent.resize(m);
        rank.assign(m, 0);
        iota(parent.begin(), parent.end(), 0);

        int ans = 0;

        for (int i = 0; i < nums.size() / 2; i++) {
            int x = find(id[nums[i]]);
            int y = find(id[nums[nums.size() - 1 - i]]);

            if (x != y) {
                unite(x, y);
                ans++;
            }
        }

        return ans;
    }
};