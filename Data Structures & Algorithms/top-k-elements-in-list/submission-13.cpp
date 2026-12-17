class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> freq;
        for (int n : nums) ++freq[n];

        std::priority_queue<std::pair<int, int>> pq;
        for (const auto& [num, count] : freq) pq.push({count, num});

        std::vector<int> res;
        res.reserve(k);
        for (int i = 0; i < k; ++i) {
            res.push_back(pq.top().second);
            pq.pop();
        }
        return res;
    }
};
