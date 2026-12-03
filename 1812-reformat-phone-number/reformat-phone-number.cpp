class Solution {
public:
    string reformatNumber(string number) {
        string ans;
        int j = 0;
        int count = 0;
        for(int i = 0;i<=number.size();i++)
        {
            if(number[i] >= '0' && number[i] <= '9')
            {
                ans.push_back(number[i]);
                j++;
                count++;
            }
            if(j == 3)
            {
                ans.push_back('-');
                j = 0;
            }
        }
        if(ans.back() =='-')
        {
            ans.pop_back();
        }
        if(count%3 == 1)
        {
            int temp = ans[ans.size()-3];
            ans[ans.size()-3] = '-';
            ans[ans.size()-2] = temp;
        }
        return ans;
        
    }
};