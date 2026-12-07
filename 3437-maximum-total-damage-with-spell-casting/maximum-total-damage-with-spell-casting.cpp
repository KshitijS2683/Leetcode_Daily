class Solution {
public:
    long long maximumTotalDamage(vector<int>& nums) {
        unordered_map<int,int> inp;
        vector<int> temp;
        sort(nums.begin(),nums.end());
        for(int i = 0;i<nums.size();i++)
        {
            if(inp[nums[i]] == 0)
            {
                temp.push_back(nums[i]);
            }
            inp[nums[i]]++;
        }
        vector<long long> dp(temp.size()+1,0);
        int ans = 0;
        dp[0] = 0;
        dp[1] = 1LL * temp[0] * inp[temp[0]];
        // dp[2] = 
        // dp[2] = temp[1] * inp[temp[1]];
        for(int i = 2;i<=temp.size();i++)
        {
            dp[i] = INT_MIN;
            if(temp[i-1] == temp[i-2] + 1)
            {
                dp[i] = max(dp[i],dp[i-1]);
                // dp[i] = max(dp[i],dp[i-2]);
                if(i > 2 && temp[i-1] == temp[i-3] + 2)
                {
                    dp[i] = max(dp[i],dp[i-2]);
                    if(i > 2)
                    {
                        dp[i] = max(dp[i],dp[i-3] + 1LL * temp[i-1] * inp[temp[i-1]]);
                    }
                    // dp[i] = max(dp[i-1],dp[i-2] + temp[i-1] * inp[temp[i-1]]);
                }
                else
                {
                    dp[i] = max(dp[i],dp[i-2] + 1LL * temp[i-1] * inp[temp[i-1]]);
                }
            }
            else if(temp[i-1] == temp[i-2] + 2)
            {
                dp[i] = max(dp[i],dp[i-1]);
                dp[i] = max(dp[i],dp[i-2] + 1LL * temp[i-1] * inp[temp[i-1]]);

            }
            else
            {
                dp[i] = max(dp[i-1],dp[i-2])  + 1LL * temp[i-1] * inp[temp[i-1]];
            }
        }
        return dp[temp.size()];  
        
    }
};