class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double ans = 0.0;
        // for (int i = 0; i < nums.size(); i++) {
        //     for (int j = i; j < nums.size(); j++) {
        //         int mini = INT_MAX, maxi = INT_MIN;
        //         for (int k = i; k <= j; k++) {
        //             mini = min(mini, nums[k]);
        //             maxi = max(maxi, nums[k]);
        //         }
        //         ans += 1.0*maxi/mini;
        //     }
        // }
        // return ans;
        for(int i=0 ; i<nums.size() ; i++) {
            int mini = INT_MAX, maxi = INT_MIN;
            for(int j=i ; j<nums.size() ; j++) {
                mini = min(mini, nums[j]);
                maxi = max(maxi, nums[j]);
                ans += 1.0*maxi/mini;
            }
        }
        return ans;
    }
};