class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit=0,cost=INT_MAX;
      //  int cost=prices[0];
        for(int i=0;i<prices.size();i++){
             cost=min(cost,prices[i]);
            profit=max(profit,prices[i]-cost);
           
        }
        return profit;
    }
};