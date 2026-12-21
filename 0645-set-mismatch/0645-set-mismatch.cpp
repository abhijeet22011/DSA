class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();
        int duplicate = -1;
        int missing = -1;
        vector<int> hash(n+1, 0);
        for(int i = 0; i < n; i++){
            hash[nums[i]]++;
        }
        for(int i = 1; i <= n; i++){
            if(hash[i] == 2) duplicate = i;
            else if(hash[i] == 0) missing = i;
        }
        return {duplicate, missing};
    }
};