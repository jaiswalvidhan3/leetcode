class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int>upd=nums;
        int n = nums.size();
        int step = 0;
        while(step!=k) {
            for(int i=0 ; i<n ; i++) {
                if((i>0) && (nums[i]>nums[i-1])) upd[i]++;
                if((i<n-1) && (nums[i]<=nums[i+1])) upd[i]--;
            }
            step++;
            nums = upd;
        }
        
        return nums;
        
    }
};