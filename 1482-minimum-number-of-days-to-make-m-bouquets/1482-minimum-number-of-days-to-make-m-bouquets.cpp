class Solution {
public:
    bool canMake(vector<int>& arr, int mid, int m, int k) {
        int bouqe = 0;
        int count = 0;
        for (int i = 0; i < arr.size(); i++) {
            if (arr[i] <= mid) {
                count++;
                if (count == k) {
                    bouqe++;
                    count = 0;
                    if(bouqe == m) return true;
                }
            } else {
                count = 0;
            }
        }
        return bouqe >= m;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        if((long long) m * k > bloomDay.size()) return -1;
        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = *max_element(bloomDay.begin(), bloomDay.end());
        int ans = -1;

        while(low <= high){
            int mid = low + (high - low) / 2;
            if(canMake(bloomDay, mid, m, k)){
                ans = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return ans;
    }
};