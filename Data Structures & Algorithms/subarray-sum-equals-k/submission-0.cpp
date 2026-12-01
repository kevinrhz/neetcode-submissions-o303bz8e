class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        std::unordered_map<int, int> prefixMap; // {prefixSum : count}
        ++prefixMap[0];

        int res = 0, curSum = 0;
        for (const int n : nums) {
            curSum += n;
            int diff = curSum - k;
            res += prefixMap[diff];
            ++prefixMap[curSum];
        }
        return res;
    }
};