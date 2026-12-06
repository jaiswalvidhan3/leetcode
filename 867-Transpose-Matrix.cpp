class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        vector<vector<int>>ans;
        for(int i=0 ; i<n ; i++) {
            vector<int>row;
            for(int j=0 ; j<m ; j++) {
                row.push_back(mat[j][i]);
            }
            ans.push_back(row);
        }
        return ans;
    }
};