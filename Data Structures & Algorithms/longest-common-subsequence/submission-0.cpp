#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int dp[1001][1001];
    int solve(string text1,string text2, int i , int j){
        if(i < 0 || j < 0) return 0;
        if(dp[i][j] != -1) return dp[i][j];
        int matched = 0,first = 0,second = 0;
        if(text1[i] == text2[j]){
             matched = 1 + solve(text1,text2,i-1,j-1);
        }else{
             first = solve(text1,text2,i-1,j);
             second = solve(text1,text2,i,j-1);
        }

        return dp[i][j] = max({matched,first,second});
         
    }

    int longestCommonSubsequence(string text1, string text2) {
        int i = text1.size();
        int j = text2.size();
        memset(dp,-1,sizeof(dp));

        return solve(text1,text2,i-1,j-1);
    }
};
