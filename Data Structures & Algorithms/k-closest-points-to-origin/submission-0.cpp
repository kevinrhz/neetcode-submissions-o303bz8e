class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        std::priority_queue<std::pair<int, int>> pq;
        for (int i = 0; i < points.size(); ++i) {
            int x = points[i][0], y = points[i][1];
            int val = (x * x) + (y * y);
            pq.push({val, i});
            if (pq.size() > k) pq.pop();
        }
        
        std::vector<std::vector<int>> res;
        while (!pq.empty()) {
            int idx = pq.top().second;
            res.push_back(points[idx]);
            pq.pop();
        }
        return res;
    }
};
