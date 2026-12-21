class Solution {
public:
    int minMergedInteger(vector<int>& nums) {
        int n = nums.size();
        vector<string>temp;
        for(int i=0 ; i<n-1 ; i++) {
            temp.push_back(to_string(nums[i])+to_string(nums[i+1]));
            i++;
        }
        int mini = INT_MAX;
        for(int i=0 ; i<temp.size() ; i++) {
            mini = min(mini, stoi(temp[i]));
        }
        return mini;
    }
};