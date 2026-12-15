class Solution {
public:
    int numRollsToTarget(int n, int k, int target) {
        int mod = 1000000007;
        vector<vector<int>> dp(n,vector<int>(target,0));
        int p = min(k,target);
        for(int i = 1;i<=p;i++)
        {
            dp[0][i-1] = 1;
        }
        for(int i = 2;i<=n;i++)
        {
            for(int j = 2;j<=target;j++)
            {
                for(int l = 1;l<=k;l++)
                {
                    if(j-1-l >= 0)
                    {
                        dp[i-1][j-1] = ((dp[i-1][j-1]%mod) + (dp[i-2][j-1-l]%mod))%mod;
                    }
                }
            }
        }
        return dp[n-1][target-1];
        
    }
};