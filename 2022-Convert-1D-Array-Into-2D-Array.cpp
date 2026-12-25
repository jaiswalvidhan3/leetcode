class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& org, int m, int n) {
        int s = org.size();
        if(m*n != s) return {};
        vector<vector<int>>ans(m, vector<int>(n));
        int idx = 0;
        // for(int i=0 ; i<m ; i++) {
        //     for(int j=0 ; j<n ; j++) {
        //         ans[i][j] = org[idx++];
        //     }
        // }
        for(int i=0 ; i<s ; i++) {
            ans[i/n][i%n] = org[i];
        }
        return ans;
    }
};