class Solution {
public:
    int maxProfit(vector<int>& prices) {
        // reformulating as kadanes, we see that buying on day i and selling on day j is just the sum of their daily differences

        int current = 0;
        int max_profit = 0;

        for (int i = 1 ; i < prices.size(); i++) {
            // clamp to positive or accumulate the daily difference to help find the max sum subarray
        
            current = max(0, current +  (prices[i] - prices[i-1]) );
            max_profit = max(current, max_profit);
        }

        return max_profit;
    }
};
