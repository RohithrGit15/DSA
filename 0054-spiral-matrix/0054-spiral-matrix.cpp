class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {

        int top = 0;
        int left = 0;
        int bottom = matrix.size() - 1;
        int right = matrix[0].size() - 1;
        vector<int> result;

        while (top <= bottom && left <= right) {
            for (int c = left; c <= right; c++) {
                   result.push_back(matrix[top][c]);
            }
            top++;
            for(int c = top;c <= bottom;c++)
            {
                result.push_back(matrix[c][right]);
            }
            right--;

            if(top <= bottom)
            {
                for(int c = right;c >= left;c--)
                {
                    result.push_back(matrix[bottom][c]);
                }
                bottom--;
            }
            if(left <= right)
            {
                for(int c = bottom; c >= top;c--)
                {
                    result.push_back(matrix[c][left]);
                }
                left++;
            }
       }
       return result;
    }
};