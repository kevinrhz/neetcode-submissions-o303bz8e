class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1, r = *std::max_element(piles.begin(), piles.end());
        int minK = r;
        
        while (l <= r) {
            int k = l + (r - l) / 2;
            long long time = 0;
            for (int p : piles) {
                time += std::ceil(static_cast<double>(p) / k);
            }

            if (time <= h) {
                minK = std::min(k, minK);
                r = k - 1;
            } else {
                l = k + 1;
            }
        }
        return minK;
    }
};
