class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int l = 0;
        int r = 1;
        int maxp = 0;

        while(r<n){
            if(prices[l] < prices[r]){
                maxp = max(maxp , prices[r] - prices[l]);
            }
            else l = r;
            r++;
        }
        return maxp;
    }
};
