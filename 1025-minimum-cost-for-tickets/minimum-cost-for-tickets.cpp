class Solution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        vector<int> dp(366,0);
        dp[0] = 0;
        int j = 0;
        if(days[j] == 1)
        {
            dp[1] = *min_element(costs.begin(),costs.end());
            j++;
        }
        else
        {
            dp[1] = 0;
        }
        int min_value;
        for(int i = 2;i<=365;i++)
        {
            min_value = dp[i-1];
            if(j<days.size() && days[j] == i)
            {
                min_value += costs[0];
                j++;
            }
            if(i >= 7)
            {
                min_value = min(min_value,dp[i-7] + costs[1]);
            }
            if(i>=30)
            {
                 min_value = min(min_value,dp[i-30] + costs[2]);
            }
            dp[i] = min_value;
        }
        return dp[365];        
    }
};