class Solution {
public:
    int secondHighest(string s) {
        int largest = INT_MIN;
        int secondLargest = INT_MIN;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] >= 97 && s[i] <= 122)
                continue;

            if(s[i] > largest){
                secondLargest = largest;
                largest = s[i];
                
            }
            else if(s[i] > secondLargest && s[i] < largest){
                secondLargest = s[i];
            }    
        }
        return secondLargest == INT_MIN ? -1 : secondLargest - '0';
    }
};