class Solution {
public:
    int longestArithSeqLength(vector<int>& nums) {
        int n = nums.size();
        if(n <= 2)
        {
            return n;
        }
        int longest = 2;
        vector<unordered_map<int,int>> dp(n);
        int ans = 2;
        for(int i = 0;i<n;i++)
        {
            for(int j = 0;j < i;j++)
            {
                int diff = nums[i] - nums[j];
                dp[i][diff] = max(dp[j][diff]+1,2);
                ans = max(ans,dp[i][diff]);
            }

        }
        return ans;
        
    }
};