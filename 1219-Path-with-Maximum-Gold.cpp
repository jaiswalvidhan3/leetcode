class Solution {
public:

    int gold(int i, int j, vector<vector<int>>&grid) {
        if(i<0 || j<0 || i>=grid.size() || j>=grid[0].size() || grid[i][j]==0) return 0;
        int sum = 0;
        int nums = grid[i][j];
        grid[i][j] = 0;
        int left = gold(i, j-1, grid);
        int right = gold(i, j+1, grid);
        int up = gold(i-1, j, grid);
        int down = gold(i+1, j, grid);
        sum = nums + max({left, right, up, down});
        grid[i][j] = nums;
        return sum;
    }

    int getMaximumGold(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int ans = 0;
        for(int i=0 ; i<m ; i++) {
            for(int j=0 ; j<n ; j++) {
                if(grid[i][j] != 0) {
                    ans = max(ans, gold(i, j, grid));
                }
            }
        }
        return ans;
    }
};