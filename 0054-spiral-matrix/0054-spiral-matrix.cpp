class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size();  // number of rows
        int n = matrix[0].size();  // number of columns

        vector<int> ans;

        int left = 0, top = 0;
        int right = n - 1, bottom = m -1;

        while(left <= right && top <= bottom){
            // left to right
            for(int i = left; i <= right; i++){
                ans.push_back(matrix[top][i]);
            }
            top++;

            // top to bottom
            for(int i = top; i <= bottom; i++){
                ans.push_back(matrix[i][right]);
            }
            right--;

            // right to left
            if(top <= bottom){
                for(int i = right; i >= left; i--){
                    ans.push_back(matrix[bottom][i]);
                } 
                bottom--;
            }

            // bottom to top
            if(left <= right){
                for(int i = bottom; i >= top; i--){
                    ans.push_back(matrix[i][left]);
                }
            }
            left++;
        }
        return ans;

    }
};