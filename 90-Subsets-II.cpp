class Solution {
public:

    void getSubs(vector<int>&nums, vector<int>&ans, int i, vector<vector<int>>&allSubs) {
        if(i==nums.size()){
            allSubs.push_back({ans});
            return;
        }
        ans.push_back(nums[i]);
        getSubs(nums, ans, i+1, allSubs);
        ans.pop_back();
        int idx = i+1;
        while(idx<nums.size() && nums[idx]==nums[idx-1]) {
            idx++;
        }
        getSubs(nums, ans, idx, allSubs);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> allSubs;
        vector<int>ans;
        getSubs(nums, ans, 0, allSubs);
        return allSubs;
    }
};