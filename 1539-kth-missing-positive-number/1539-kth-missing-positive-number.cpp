class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int count = 1;
        int n = arr.size();
        while(true) {
            bool found = false;
            for (int j = 0; j < n; j++) {
                if (arr[j] == count) {
                    found = true;
                    break;
                }
            }
            if (found == false)
                k--;
            if (k == 0)
                return count;
            count++;    
        }
        return -1;
    }
};