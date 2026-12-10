class Solution {
public:
    int mod = 1000000007;
    int knightDialer(int n) {
        vector<vector<vector<int>>> dp( n + 1, vector<vector<int>>(4, vector<int>(3, -1)));
        long long s = 0;
        for(int i = 0;i<4;i++)
        {
            for(int j = 0;j<3;j++)
            {
                s = (s+paths(dp,i,j,n))%mod;
            }
        }
        return (int)s;
    }
    long long paths(vector<vector<vector<int>>> &dp,int i,int j, int n)
    {
        if(i < 0 || j < 0 || i >= 4 || j >= 3 || (i == 3 && j != 1))
        {
            return 0;
        }
        if(n == 1)
        {
            return 1;
        }
        if(dp[n][i][j] != -1)
        {
            return dp[n][i][j];
        }
        dp[n][i][j] = (
    paths(dp, i - 1, j - 2, n - 1) +
    paths(dp, i - 2, j - 1, n - 1) +
    paths(dp, i - 2, j + 1, n - 1) +
    paths(dp, i - 1, j + 2, n - 1) +
    paths(dp, i + 1, j + 2, n - 1) +
    paths(dp, i + 2, j + 1, n - 1) +
    paths(dp, i + 2, j - 1, n - 1) +
    paths(dp, i + 1, j - 2, n - 1)
) % mod;

        return dp[n][i][j];
    }
};