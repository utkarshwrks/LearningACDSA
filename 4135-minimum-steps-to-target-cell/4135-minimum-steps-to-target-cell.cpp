class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m = grid.size(), n = grid[0].size();

        vector<vector<int>> dist(m, vector<int>(n, -1));

        queue<pair<int, int>> q;

        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};
        int bit[] = {1, 2, 4, 8};

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if ((i == 0 && (grid[i][j] & 1)) ||
                    (j == n - 1 && (grid[i][j] & 2)) ||
                    (i == m - 1 && (grid[i][j] & 4)) ||
                    (j == 0 && (grid[i][j] & 8))) {

                    q.push({i, j});
                    dist[i][j] = 1;
                }
            }
        }

        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();
            if (r == target[0] && c == target[1])
                return dist[r][c];
            for (int d = 0; d < 4; d++) {
                if (grid[r][c] & bit[d]) {
                    int nr = r + dr[d];
                    int nc = c + dc[d];
                    if (nr >= 0 && nr < m && nc >= 0 && nc < n &&
                        dist[nr][nc] == -1) {

                        dist[nr][nc] = dist[r][c] + 1;
                        q.push({nr, nc});
                    }
                }
            }
        }

        return -1;
    }
};