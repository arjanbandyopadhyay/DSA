class Solution {
public:
    int dynamic(int n,vector<int>&dp){
        if(n<=1){
            return n;
        }
        if(dp[n]!=-1)return dp[n];

       return dp[n]=dynamic(n-1,dp)+dynamic(n-2,dp);
        
    }

  int fib(int n) {
    if(n==0 || n==1){
        return n;
    }
    vector<int>dp(n+1,-1);
    dynamic(n,dp);
    return dp[n];
        
    }
};