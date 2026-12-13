class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        // to get the longest subsequence, we need to make the prime difference 
        // between adjacent indices minimum, i.e. 2
        // therefore, [0, 2, 4, 6, 8, ....]
        return (nums.size()+1)/2;
    }
};