class Solution {
public:

    int dp[101];
    int solve(int i,vector<int>& cost){
        if(i < 0) return 0;
        if(i == 0 || i == 1) return cost[i];

        if(dp[i] != -1) return dp[i];

        int a =cost[i]+solve(i-1,cost);
        int b =cost[i]+solve(i-2,cost);

        return dp[i] =min(a,b);

    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        memset(dp,-1,sizeof(dp));
        return min(solve(n-1,cost),solve(n-2,cost));
    }
};
