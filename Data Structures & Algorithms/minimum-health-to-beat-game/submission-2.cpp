class Solution {
public:
    long long minimumHealth(vector<int>& damage, int armor) {
        int max = 0;
        long long total = 0;
        for (int x : damage) {
            max = std::max(x, max);
            total += x;
        }

        return total - std::min(max, armor) + 1;
    }
};
