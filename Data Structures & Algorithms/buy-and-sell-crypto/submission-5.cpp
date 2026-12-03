class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int buy = 0;
        int sell = buy+1;
        int maxprice = 0;
        while(sell < n){
            if(prices[buy] > prices[sell]){
                buy = sell;
                sell = buy + 1;
            }
            else{
                maxprice = max(maxprice , prices[sell] - prices[buy]);
                sell++;
            }
        }

        return maxprice;
    }
};
