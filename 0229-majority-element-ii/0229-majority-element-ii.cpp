class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        int candiate1 = 0, candiate2 = 0;
        int count1 = 0, count2 = 0;

        for (auto num : nums) {
            if (num == candiate1)
                count1++;
            else if (num == candiate2)
                count2++;
            else if (count1 == 0) {
                candiate1 = num;
                count1 = 1;
            } else if (count2 == 0) {
                candiate2 = num;
                count2 = 1;
            } else {
                count1--;
                count2--;
            }
        }

        // step2 : verification
        count1 = 0;
        count2 = 0;

        for (auto num : nums) {
            if (num == candiate1)
                count1++;
            else if (num == candiate2)
                count2++;
        }

        if (count1 > n / 3)
            ans.push_back(candiate1);
        if (count2 > n / 3)
            ans.push_back(candiate2);

        return ans;
    }
};