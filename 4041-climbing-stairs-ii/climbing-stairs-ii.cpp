class Solution {
public:
    int solve(int n, vector<int>&costs, int i,vector<int>&dp){
        if(i>=n) return 0;

        if(dp[i]!=-1) return dp[i];

        int mini=INT_MAX;

       if(i+2 < n)
            mini = min(mini, costs[i+2] + 9 + solve(n, costs, i+3,dp));

        if(i+1 < n)
            mini = min(mini, costs[i+1] + 4 + solve(n, costs, i+2,dp));

        mini = min(mini, costs[i] + 1 + solve(n, costs, i+1,dp));

        return dp[i]=mini;
    }
    int climbStairs(int n, vector<int>& costs) {
        vector<int>dp(n+1,-1);
        return solve(n,costs,0,dp);
    }
};