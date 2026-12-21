class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int bb=prices[0],prof=0;
        int n=prices.size();
        for(int i=0;i<n;i++)
        {
            if(prices[i]>bb)
            {
                prof=max(prof,prices[i]-bb);
            }
            bb=min(bb,prices[i]);
        }
        return prof;
    }
};