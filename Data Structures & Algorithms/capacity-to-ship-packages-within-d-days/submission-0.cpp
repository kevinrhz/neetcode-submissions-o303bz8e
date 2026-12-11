class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int l = *std::max_element(weights.begin(), weights.end());
        int r = std::accumulate(weights.begin(), weights.end(), 0);
        int res = r;

        while (l <= r) {
            int cap = l + (r - l) / 2;
            if (canShip(weights, days, cap)) {
                res = std::min(res, cap);
                r = cap - 1;
            } else {
                l = cap + 1;
            }
        }
        return res;
    }

private:
    bool canShip(const std::vector<int>& weights, int days, int cap) {
        int ships = 1, curCap = cap;
        for (int w : weights) {
            if (curCap - w < 0) {
                ++ships;
                if (ships > days) {
                    return false;
                }
                curCap = cap;
            }
            curCap -= w;
        }
        return true;
    }
};