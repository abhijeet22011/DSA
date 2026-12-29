class Solution {
public:
    int mySqrt(int x) {
        int ans = 0;
        if(x < 2) return x;
        for(int i = 1; i <= x; i++){
            long long int val = (long long) i * i;
            if(val <= x) ans = i;
            else break;
        }
        return ans;
    }
};