class Solution {
public:
    int maxProfit(vector<int>& prices) {


        int res = 0;
        int mini = prices[0];

        for (int i = 0; i < prices.size(); i++) {
            // track best profit
            res = max(res, prices[i] - mini);
            
            // track lowest so far
            mini = min(mini, prices[i]);
        }

        return res;
        
    }
};
