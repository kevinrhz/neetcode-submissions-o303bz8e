class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int l = *std::max_element(weights.begin(), weights.end());
        int r = std::accumulate(weights.begin(), weights.end(), 0);
        int minCap = r;

        while (l <= r) {
            int cap = l + (r - l) / 2;
            if (canShip(weights, days, cap)) {
                minCap = std::min(cap, minCap);
                r = cap - 1;
            } else {
                l = cap + 1;
            }
        }
        return minCap;
    }

private:
    bool canShip(std::vector<int>& weights, int days, int cap) {
        int daysNeeded = 1, curLoad = 0;
        for (int w : weights) {
            if (curLoad + w > cap) {
                ++daysNeeded;
                curLoad = 0;
            }
            curLoad += w;
        }
        return daysNeeded <= days;
    }
};