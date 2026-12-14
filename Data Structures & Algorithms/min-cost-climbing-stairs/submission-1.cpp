class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> tb(n+1, 0);



        if (n <= 1) return 0;

        for (int i = 2; i <= n; i ++) {
            tb[i] += min(cost[i-1] + tb[i-1], cost[i-2] + tb[i-2]);
        }

        return tb[n];
        
    }
};
