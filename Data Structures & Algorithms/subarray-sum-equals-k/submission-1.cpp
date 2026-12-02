class Solution {
public:
    int subarraySum(const vector<int>& nums, int k) {
        std::unordered_map<int, int> prefixSums; // prefix sum -> count
        ++prefixSums[0];
        
        int res = 0, curSum = 0;
        for (const int n : nums) {
            curSum += n;
            int diff = curSum - k;
            res += prefixSums[diff];
            ++prefixSums[curSum];
        }
        return res;
    }
};