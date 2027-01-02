class Solution {
public:
    int minOperations(vector<int>& nums) {
         unordered_map<int, int> mp;
        for(int num : nums){
            mp[num]++;
        }
        int ans = 0;
        for(auto it : mp){
            int f = it.second;
            if(f == 1) return -1;
            ans += (f + 2) / 3;
        }
        return ans;
    }
};