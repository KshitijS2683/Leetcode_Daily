class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        stack<int> s;
        for(int i = prices.size()-1;i>=0;i--)
        {
            if(s.empty())
            {
                s.push(prices[i]);
                continue;
            }
            else
            {
                while(!s.empty() && s.top() > prices[i])
                {
                    s.pop();
                }
                if(!s.empty())
                {
                    int temp = s.top();
                    s.push(prices[i]);
                    prices[i] -= temp;
                }
                else
                {
                    s.push(prices[i]);
                }
            }
        }
        return prices;
        
    }
};