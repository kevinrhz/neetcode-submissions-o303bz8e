class Solution {
public:
    long long minimumHealth(vector<int>& damage, int armor) {
        int max = 0;
        long long total = 0;
        for (int x : damage) {
            max = std::max(x, max);
            total += x;
        }
        if (max >= armor) total -= armor;
        else total -= max;

        return total + 1;
    }
};
