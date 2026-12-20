#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int dp[101];
    int solve(int i,int lm, vector<int>&nums){
        if(i > lm) return 0;

        if(dp[i] != -1) return dp[i];

        int skip = solve(i+1,lm,nums);
        int take = nums[i]+solve(i+2,lm,nums);

        return dp[i] = max(skip,take);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();

        if(n == 1) return nums[0];

        memset(dp, -1, sizeof(dp));
        int a = solve(0, n-2, nums);

        memset(dp, -1, sizeof(dp));
        int b = solve(1, n-1, nums);

        return max(a, b);
    }
};
