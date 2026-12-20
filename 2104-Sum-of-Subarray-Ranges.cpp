class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long range = 0;
        for(int i=0 ; i<nums.size() ; i++) {
            int mini=INT_MAX, maxi=INT_MIN;
            for(int j=i ; j<nums.size() ; j++) {
                maxi = max(maxi, nums[j]);
                mini = min(mini, nums[j]);
                range += 1ll*maxi - mini;
            }
        }
        return range;
    }
};