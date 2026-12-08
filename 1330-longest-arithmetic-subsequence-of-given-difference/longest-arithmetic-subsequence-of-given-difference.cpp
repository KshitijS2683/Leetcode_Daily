class Solution {
public:
    int longestSubsequence(vector<int>& arr, int difference) {
        vector<int> dp(arr.size() + 1, 1);
        unordered_map<long long, int> inp;
        dp[0] = 0;

        for (int i = 1; i <= arr.size(); ++i) {
            long long value = arr[i - 1];
            int j = inp[value - difference];

            dp[i] = dp[j] + 1;
            inp[value] = i;
        }

        return *max_element(dp.begin(), dp.end());
    }
};