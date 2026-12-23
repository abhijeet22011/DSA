class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if (n == 0)
            return 0;
        int longest = 1;
        // unordered_set<int> st;
        // for (int i = 0; i < n; i++) {
        //     st.insert(nums[i]);
        // }
        unordered_set<int> st(nums.begin(), nums.end());
        for (int x : st) {
            if (st.find(x - 1) == st.end()) {
                int count = 1;
                int current = x;
                while (st.find(current + 1) != st.end()) {
                    current++;
                    count++;
                }
                longest = max(longest, count);
            }
        }
        return longest;
    }
};