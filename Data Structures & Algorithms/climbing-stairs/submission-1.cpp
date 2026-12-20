#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int dp[46];
    int solve(int n){
        if(n < 0) return 0;
        if(n == 0) return 1;
        if(dp[n]!=-1) return dp[n];
        int a = solve(n-1);
        int b = solve(n-2);

        return dp[n] = a+b;
    }
    int climbStairs(int n) {
        memset(dp,-1,sizeof(dp));
        return solve(n);
    }
};
