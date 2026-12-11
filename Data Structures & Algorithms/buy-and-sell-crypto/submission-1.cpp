class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int buy = 0;
        int sell = 1;
        int maxprofit = 0;
        while(sell < n){
            if(prices[buy] < prices[sell]){
                int profit = prices[sell] - prices[buy];
                maxprofit = max(maxprofit, profit);
            }
            else{
                buy = sell;
            }
            sell++;
        }
        return maxprofit;
    }
};
