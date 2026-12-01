class Solution {
public:
    int findLucky(vector<int>& arr) {
        unordered_map<int,int> inp;
        for(int i = 0;i<arr.size();i++)
        {
            inp[arr[i]]++;
        }
        int ans = -1;
        for(auto &x : inp)
        {
            if(x.first == x.second)
            {
                ans = max(ans,x.first);
            }
        }
        return ans;
    }
};