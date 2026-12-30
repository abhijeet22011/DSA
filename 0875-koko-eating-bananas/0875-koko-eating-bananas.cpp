class Solution {
public:
    long long int canFinish(vector<int>& arr, int mid, int h){
        long long int sum = 0;
        for(int i = 0; i < arr.size(); i++){
            sum += (arr[i] + mid - 1) / mid; 
        }
        return sum <= h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int ans = -1;
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        while(low <= high){
            int mid = low + (high - low) / 2;
            if(canFinish(piles, mid, h)){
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