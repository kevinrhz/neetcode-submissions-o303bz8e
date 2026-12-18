class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        std::vector<int> stk;
        std::vector<int> res(n, 0);
        
        for (int i = 0; i < n; ++i) {
            while (!stk.empty() && temperatures[i] > temperatures[stk.back()]) {
                int prev = stk.back();
                stk.pop_back();
                res[prev] = i - prev;
            }
            stk.push_back(i);
        }
        return res;
    }
};
