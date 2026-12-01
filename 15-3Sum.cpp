class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        set<vector<int>>st;
        vector<vector<int>>ans;
        sort(nums.begin(), nums.end());
        for(int i=0 ; i<n ; i++) {
            int rem_target = 0 - nums[i];
            int j=i+1, k=n-1;
            while(j<k) {
                if((nums[j]+nums[k])==rem_target) { 
                    st.insert({nums[i], nums[j], nums[k]});
                    j++;
                    k--;
                }
                else if((nums[j]+nums[k])>rem_target) k--;
                else j++;
            }
        }
        for(vector<int>triplet : st) {
            ans.push_back(triplet);
        }
        return ans;
    }
};