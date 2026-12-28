class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        unordered_map<int, int> mp;
        for(int num : nums){
            mp[num]++;
        }
        for(pair it : mp){
            if(it.second == 1) return it.first;
        }
        return -1;
    }
};