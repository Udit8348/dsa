class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        using meta = tuple<int, int, int>;
        priority_queue<meta> pq;  // max-heap: top is farthest of the kept k

        // keep O(nlogk) tc
        for (auto& p : points) {
            pq.push({p[0]*p[0] + p[1]*p[1], p[0], p[1]});
            if (pq.size() > k) pq.pop();
        }

        vector<vector<int>> res;
        while (!pq.empty()) {
            auto [d, x, y] = pq.top();
            pq.pop();
            res.push_back({x, y});
        }
        return res;
    }
};