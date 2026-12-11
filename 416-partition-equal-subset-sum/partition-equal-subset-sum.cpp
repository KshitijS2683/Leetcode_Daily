class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int total = 0;
        for(int i = 0;i<nums.size();i++)
        {
            total += nums[i];
        }
        int ans;
        if(total%2 != 0)
        {
            return false;
        }
        ans = total/2;
        vector<vector<bool>> dp(nums.size(),vector<bool>(ans+1,false));
        dp[0][0] = true;
        for(int i = 1;i<nums.size();i++)
        {
            dp[i][0] = true;
        }
        for(int i = 1;i<=ans;i++)
        {
            if(i == nums[0])
            {
                dp[0][i] = true;
            }
        }
        for(int i = 1;i<nums.size();i++)
        {
            for(int j = 1;j<=ans;j++)
            {
                if(dp[i-1][j] == true)
                {
                    dp[i][j] = true;
                }
                else if(j - nums[i] >= 0 && dp[i-1][j-nums[i]] == true)
                {
                    dp[i][j] = true;
                }
            }
        }
        return dp[nums.size()-1][ans];
        
    }
};