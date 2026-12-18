class Solution {
  public:
    int f(int n,vector<int> &dp)
    {
        if(n<=1)
            return n;
        if(dp[n]!=-1)
            return dp[n];
        dp[n]=f(n-1,dp)+f(n-2,dp);
        return dp[n];
    }
    vector<int> fibonacciNumbers(int n) {
        // code here
        vector<int> ans;
        vector<int> dp(n+1,-1);
        dp[0]=0;
        dp[1]=1;
        for(int i=0;i<n;i++)
        {
            int num=f(i,dp);
            ans.push_back(num);
        }
        return ans;
    }
};
