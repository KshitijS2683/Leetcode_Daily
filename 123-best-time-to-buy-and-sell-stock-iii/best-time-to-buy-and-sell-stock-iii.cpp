class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.empty()) return 0;
        int n = prices.size();
        vector<vector<vector<int>>> dp(n,vector<vector<int>>(2,vector<int>(2,0)));
        dp[0][1][1] = -prices[0];
        dp[0][0][1] = -prices[0];

        for(int i = 1;i<prices.size();i++)
        {
            dp[i][0][0] = max(dp[i-1][0][0],dp[i-1][0][1]+prices[i]);
            dp[i][0][1] = max(dp[i - 1][0][1], -prices[i]);
            dp[i][1][0] = max(dp[i-1][1][0],dp[i-1][1][1]+prices[i]);
            dp[i][1][1] = max(dp[i - 1][1][1], dp[i - 1][0][0] - prices[i]);
        }
        return max(dp[n-1][0][0],dp[n-1][1][0]);

        
    }
};