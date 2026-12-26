class Solution {
public:
    int mod = 1e9 + 7;
    int dp[501][501][2];

    int solve(int i, int j, int dir, vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        if (i >= m || j >= n)
            return 0;

        if (i == m - 1 && j == n - 1)
            return 1;

        if (dp[i][j][dir] != -1)
            return dp[i][j][dir];

        int ans = 0;

        if (grid[i][j] == 1) {
            if (dir == 0)
                ans = solve(i + 1, j, 1, grid);
            else
                ans = solve(i, j + 1, 0, grid);
        }
        else {
            int right = solve(i, j + 1, 0, grid);
            int down = solve(i + 1, j, 1, grid);

            ans = (right + down) % mod;
        }

        return dp[i][j][dir] = ans;
    }

    int uniquePaths(vector<vector<int>>& grid) {
        memset(dp, -1, sizeof(dp));

        int ans = 0;

        // Initially try both directions
        ans = (solve(0, 1, 0, grid) +
               solve(1, 0, 1, grid)) % mod;

        return ans;
    }
};