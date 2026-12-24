class Solution {
public:
    int solve(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int result = 0;
        vector<vector<int>> dp(m, vector<int>(n, 0));

        for(int i = m-1; i >= 0; i--) {
            for(int j = 0; j < n; j++) {

                if(grid[i][j] == 0)
                    continue;

                dp[i][j] = 1;

                if(i+1 < m && j-1 >= 0 && j+1 < n) {
                    if(dp[i+1][j-1] && dp[i+1][j] && dp[i+1][j+1]) {
                        dp[i][j] = 1 + min(dp[i+1][j-1], dp[i+1][j+1]);
                    }
                }

                result += dp[i][j] - 1;
            }
        }

        return result;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int res = solve(grid);

        reverse(grid.begin(), grid.end());

        res += solve(grid);

        return res;
    }
};