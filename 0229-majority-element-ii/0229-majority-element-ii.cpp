class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        set<int> st;
        unordered_map<int, int> mp;
        for(int num : nums){
            mp[num]++;
        }
        for(auto pair : mp){
            if(pair.second > n / 3){
                st.insert(pair.first);
            }
        }

        vector<int> ans(st.begin(), st.end());
        return ans;
    }
};