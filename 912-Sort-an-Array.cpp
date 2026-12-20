class Solution {
public:
    vector<int> merge(vector<int>& a1, vector<int>& a2) {
        int n1 = a1.size(), n2 = a2.size();
        vector<int> res;
        int p1 = 0, p2 = 0;
        while (p1 < n1 || p2 < n2) {
            int v1 = (p1 < n1) ? a1[p1] : INT_MAX;
            int v2 = (p2 < n2) ? a2[p2] : INT_MAX;
            if (v1 <= v2) {
                res.push_back(a1[p1]);
                p1++;
            } else {
                res.push_back(a2[p2]);
                p2++;
            }
        }
        return res;
    }

    vector<int> sort(vector<int>& nums, int l, int r) {
        if (l == r)
            return {nums[l]};
        int m = l + (r - l) / 2;
        vector<int> a1 = sort(nums, l, m);
        vector<int> a2 = sort(nums, m + 1, r);
        return merge(a1, a2);
    }

    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        return sort(nums, 0, n - 1);
    }
};