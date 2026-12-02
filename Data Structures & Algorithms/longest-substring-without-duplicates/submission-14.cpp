class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        std::unordered_set<int> seen;

        int l = 0, longest = 0;
        for (int r = 0; r < s.size(); ++r) {
            while (seen.count(s[r]) > 0) {
                seen.erase(s[l]);
                ++l;
            }
            seen.insert(s[r]);
            longest = std::max(longest, r - l + 1);
        }
        return longest;
    }
};
