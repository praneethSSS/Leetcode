class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minc = INT_MAX;
        int maxprofit = 0;

        for(int i=0;i<prices.size();i++){
            minc = min(minc,prices[i]);
            maxprofit = max(maxprofit , prices[i] - minc);
        }

        return maxprofit;
    }
};