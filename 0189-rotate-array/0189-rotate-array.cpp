class Solution {
public:
    void reverseVector(vector<int>& nums, int start, int end){
        while(start < end){
            swap(nums[start++], nums[end--]);
        }
    }
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;

        reverseVector(nums, 0, n - 1);
        reverseVector(nums, 0, k - 1);
        reverseVector(nums, k, n - 1);

    }
};