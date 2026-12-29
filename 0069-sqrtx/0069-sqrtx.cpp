class Solution {
public:
    int mySqrt(int x) {
         if(x < 2) return x;
        int ans = 0;
        int low = 1;
        int high = x;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            long long int product =(long long) mid * mid;
            if (product == x) {
                return mid;
            } else if (product > x) {
                high = mid - 1;
            } else {
                ans = mid;
                low = mid + 1;
            }
        }
        return ans;
    }
};