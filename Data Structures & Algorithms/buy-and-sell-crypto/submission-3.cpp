class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy = 0;
        int sell = 1;
        int maxP = 0;

        while (sell < prices.size()) {
            if (prices[sell] < prices[buy]) {
                buy = sell;
            };
            maxP = max(maxP, prices[sell] - prices[buy]);
            sell++;
        };

        return maxP;
    };
};
