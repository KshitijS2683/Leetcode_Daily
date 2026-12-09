class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = arr.size();
        int p = k+1;
        vector<int> dp(p,0);

        for(int start = n-1;start>=0;start--)
        {
            int currMax = 0;
            int end = min(n,start + k);

            for(int i = start;i<end;i++)
            {
                currMax = max(currMax,arr[i]);
                dp[start%p] = max(dp[start%p] , dp[(i+1)%p] + currMax * (i-start+1));
            }
        }
        return dp[0];

        
    }
};