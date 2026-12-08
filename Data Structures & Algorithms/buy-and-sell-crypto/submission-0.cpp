class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minpr=prices[0];
        int profit=0;
        int maxprofit=0;
        for(int i=0; i<prices.size();i++){
             minpr=min(prices[i],minpr);
             profit=prices[i]-minpr;
             maxprofit=max(profit,maxprofit);
        }
      return maxprofit;  
    }
};
