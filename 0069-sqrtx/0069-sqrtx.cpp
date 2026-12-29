class Solution {
public:
    int mySqrt(int x) {
        int target = x;
        int left = 0, right = target;
        int ans = -1;

        while (left <= right) {
            int mid = left + (right - left) / 2;
            long long int product = (long long)mid * mid;

            if (product == target)
                return mid;
            else if (product > target)
                right = mid - 1;
            if (product < target) {
                ans = mid;
                left = mid + 1;
            }
        }
        return ans;
    }
};