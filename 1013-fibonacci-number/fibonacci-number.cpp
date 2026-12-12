class Solution {
public:
    int fibnoacci(int n,vector<int>&dp){
        if(n<=1) return n;
        if(dp[n]!=-1) return dp[n];
        return dp[n]=fibnoacci(n-1,dp)+fibnoacci(n-2,dp);
    }
    int fib(int n) {
        vector<int>dp(n+1,-1);
        return fibnoacci(n,dp);
    }
};