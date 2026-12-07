class Solution {
public:
    long long minimumHealth(vector<int>& damage, int armor) {
        long long totalDamage = std::accumulate(damage.begin(), damage.end(), 0LL);
        int maxDamage = 0;
        for (int x : damage) if (x > maxDamage) maxDamage = x;
        return totalDamage - std::min(maxDamage, armor) + 1;
    }
};
