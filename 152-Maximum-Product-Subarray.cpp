class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int ans = INT_MIN;
        int prod1 = 1;
        int prod2 = 1;
        for(int i=0 ; i<n ; i++) {
            prod1 *= nums[i];
            ans = max(prod1, ans);
            if(prod1 == 0) {
                prod1 = 1;
            }
        }
        for(int j=n-1 ; j>=0 ; j--) {
            prod2 *= nums[j];
            ans = max(prod2, ans);
            if(prod2 == 0) {
                prod2 = 1;
            }
        }
        return ans;
    }
};