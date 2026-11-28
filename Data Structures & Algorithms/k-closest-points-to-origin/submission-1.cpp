class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        using meta = tuple<int, int, int>;
        priority_queue<meta, vector<meta>, greater<meta>> pq;

        for (auto& p : points)
            pq.push({p[0]*p[0] + p[1]*p[1], p[0], p[1]});

        vector<vector<int>> res;
        for (int i = 0; i < k; i++) {
            auto [d, x, y] = pq.top();  // copy, not reference
            pq.pop();
            res.push_back({x, y});
        }
        return res;
    }
};