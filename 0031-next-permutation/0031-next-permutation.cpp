class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int pivot = -1;
        
        // step 1 : pivot calculation
        for(int i = n - 2; i >= 0; i--){
            if(nums[i] < nums[i + 1]){
                pivot = i;
                break;
            }
        }
        if(pivot == -1){
            reverse(nums.begin(), nums.end());
            return;
        }

        // step 2 : swaping
        for(int i = n - 1; i >= 0; i--){
            if(nums[i] > nums[pivot]){
                swap(nums[i], nums[pivot]);
                break;
            }
        }
        int s = pivot + 1;
        int e = n - 1;
        while(s <= e){
            swap(nums[s++], nums[e--]);

        }
    }
};