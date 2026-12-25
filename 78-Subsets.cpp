class Solution {
public:

    void getSubs(vector<int>&nums, vector<int>&ans, int i, vector<vector<int>>&allSubs) {
        if(i==nums.size()) {
            allSubs.push_back({ans});
            return;
        }
        ans.push_back(nums[i]);
        getSubs(nums, ans, i+1, allSubs);
        ans.pop_back();
        getSubs(nums, ans, i+1, allSubs);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>ans;
        vector<vector<int>>allSubs;
        getSubs(nums, ans, 0, allSubs);
        return allSubs;
    }
};