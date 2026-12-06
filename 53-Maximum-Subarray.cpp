class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans=INT_MIN, currSum=0;
        int n = nums.size();
        for(int i=0 ; i<n ; i++) {
            currSum += nums[i];
            ans = max(currSum, ans);
            if(currSum < 0) {
                currSum = 0;
            }
        }
        return ans;
    }
};