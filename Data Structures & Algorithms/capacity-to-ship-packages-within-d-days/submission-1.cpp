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
        int ships = 0, curCap = cap;
        for (int w : weights) {
            if (curCap - w < 0) {
                curCap = cap - w;
                ++ships;
                if (ships >= days) return false;
            } else {
                curCap -= w;
            }
        }
        return true;
    }
};