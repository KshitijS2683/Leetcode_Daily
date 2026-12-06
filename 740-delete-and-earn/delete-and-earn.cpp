class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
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
        vector<int> dp(temp.size()+1,0);
        int ans = 0;
        dp[0] = 0;
        dp[1] = temp[0] * inp[temp[0]];
        for(int i = 2;i<=temp.size();i++)
        {
            if(temp[i-1] == temp[i-2] + 1)
            {
                dp[i] = max(dp[i-1],dp[i-2] + temp[i-1] * inp[temp[i-1]]);
            }
            else
            {
                dp[i] = max(dp[i-1],dp[i-2])  + temp[i-1] * inp[temp[i-1]];
            }
        }
        return dp[temp.size()];        
    }
};