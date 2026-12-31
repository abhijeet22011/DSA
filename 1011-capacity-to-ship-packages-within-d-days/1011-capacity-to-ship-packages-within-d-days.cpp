class Solution {
public:
    bool canShip(vector<int>& weights,  int wt, int days) {
        int cntDay = 1;
        int wtSum = 0;
        for (int i = 0; i < weights.size(); i++) {
            wtSum += weights[i];
            if (wtSum > wt) {
                cntDay++;
                wtSum = weights[i];
            }
        }
        return cntDay <= days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(), weights.end());
        int high = accumulate(weights.begin(), weights.end(), 0);
        int ans = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (canShip(weights, mid, days)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};