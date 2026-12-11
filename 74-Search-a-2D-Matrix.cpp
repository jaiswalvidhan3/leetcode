class Solution {
public:
    bool searchMatrix(vector<vector<int>>& mat, int k) {
        int m = mat.size();
        int n = mat[0].size();

        // for (int i = 0; i < m; i++) {
        //     int low = 0, high = n-1;
        //     while (low <= high) {
        //         int mid = low + (high - low) / 2;
        //         if (mat[i][mid] == k) return true;
        //         else if (mat[i][mid] > k)
        //             high = mid - 1;
        //         else
        //             low = mid + 1;
        //     }
        // }
        // return false;


        // int i = 0, j = n - 1;
        // while (i < m && j >= 0) {
        //     if (mat[i][j] == k) return true;
        //     else if (mat[i][j] > k)
        //         j--;
        //     else
        //         i++;
        // }
        // return false;


        int low = 0, high = m*n - 1;
        while(low<=high) {
            int mid = low + (high-low)/2;
            if(mat[mid/n][mid%n]==k) return true;
            else if(mat[mid/n][mid%n]>k) high = mid - 1;
            else low = mid + 1;
        }
        return false;

    }
};