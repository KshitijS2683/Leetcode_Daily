class Solution {
public:
    double avg(int i , int j,const vector<int>& pre)
    {
        return (double)(pre[j+1] - pre[i])/(j-i+1);
    }
    double largestSumOfAverages(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> pre(n+1,0);
        for(int i = 0;i<n;i++)
        {
            pre[i+1] = pre[i] + nums[i];
        }
        vector<vector<double>> dp(k+1,vector<double>(n,0));
        for(int i = 0;i<n;i++)
        {
            dp[1][i] = avg(i,n-1,pre);
            for(int g = 2;g <= k;g++)
            {
                for(int i = 0;i+g<=n;i++)
                {
                    for(int j = i;j<= n-g;j++)
                    {
                        dp[g][i] = max(dp[g][i] , avg(i,j,pre) + dp[g-1][j+1]);
                    }
                }
            }
        }

        return dp[k][0];
        
    }
};