class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        unordered_map<string,bool> inp;
        for(int i = 0;i<paths.size();i++)
        {
            inp[paths[i][0]] = false;
            inp[paths[i][1]] = false;
        }
        for(int i = 0;i<paths.size();i++)
        {
            inp[paths[i][0]] = true;
        }
        for(auto &x : inp)
        {
            if(x.second == false)
            {
                return x.first;
            }
        }
        return "";
        
    }
};