class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minc = prices[0];
        int maxprofit = 0;

        for(int i=1;i<prices.size();i++){
            maxprofit = max(maxprofit , prices[i] - minc);
            minc = min(minc,prices[i]);
        }

        return maxprofit;
    }
};