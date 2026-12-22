class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& arr) {
        vector<int> ans;
        int n = arr.size();
        int m = arr[0].size();
        // int top = 0, right = m - 1, bottom = n - 1, left = 0;
        // while (top <= bottom && left <= right) {
        //     for (int i = left; i <= right; i++) {
        //         ans.push_back(arr[top][i]);
        //     }
        //     top++;
        //     for (int i = top; i <= bottom; i++) {
        //         ans.push_back(arr[i][right]);
        //     }
        //     right--;
        //     if (top <= bottom) {
        //         for (int i = right; i >= left; i--) {
        //             ans.push_back(arr[bottom][i]);
        //         }
        //         bottom--;
        //     }

        //     if (left <= right) {
        //         for (int i = bottom; i >= top; i--) {
        //             ans.push_back(arr[i][left]);
        //         }
        //         left++;
        //     }
        // }

        int top = 0, right = m - 1, bottom = n - 1, left = 0;
        while (top <= bottom && left <= right) {
            for (int i = left; i <= right; i++) {
                ans.push_back(arr[top][i]);
            }
            // top++;
            for (int i = top + 1; i <= bottom; i++) {
                ans.push_back(arr[i][right]);
            }
            // right--;
            for (int i = right - 1; i >= left; i--) {
                if (top == bottom)
                    break;
                ans.push_back(arr[bottom][i]);
            }
            // bottom--;
            for (int i = bottom - 1; i >= top + 1; i--) {
                if (left == right)
                    break;
                ans.push_back(arr[i][left]);
            }
            // left++;
            left++;
            right--;
            top++;
            bottom--;
        }

        return ans;
    }
};