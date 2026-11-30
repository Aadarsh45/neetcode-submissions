class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int m = matrix[0].size();

        int size = n*m;
        int l = 0;
        int hgh = size-1;

        while(l <= hgh){
            int mid = l+(hgh - l)/2;
            if(matrix[mid/m][mid%m] == target){
                return true;
            }
            else if(matrix[mid/m][mid%m] > target){
                hgh = mid-1;
            }
            else{
                l= mid+1;
            }
        }

        return false;
        
    }
};
