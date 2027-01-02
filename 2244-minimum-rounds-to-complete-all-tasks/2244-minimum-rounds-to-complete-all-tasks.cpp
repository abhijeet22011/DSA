class Solution {
public:
    int minimumRounds(vector<int>& tasks) {
        unordered_map<int, int> mp;
        for(int num : tasks){
            mp[num]++;
        }
        int round = 0;
        for(auto it : mp){
            int f = it.second;
            if(f == 1) return -1;
            round += (f + 2) / 3;
        }
        return round;
    }
};