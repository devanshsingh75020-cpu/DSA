class Solution {
public:
    int solve(int left, vector<int>& dp) {
        if(left == 0 || left == 1) return 1;

        if(dp[left] != -1) return dp[left];

        int maxi = INT_MIN;

        for(int i = 1; i <= left; i++) {
            maxi = max(maxi, i * solve(left - i, dp));
        }

        return dp[left] = maxi;
    }

    int integerBreak(int n) {
        if(n==2) return 1;
        if(n==3) return 2;
        
        vector<int> dp(n + 1, -1);
        return solve(n, dp);
    }
};