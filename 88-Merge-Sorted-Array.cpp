class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int>temp;
        for(int i=0 ; i<m ; i++) {
            temp.push_back(nums1[i]);
        }
        int i=0, j=0;
        int idx = 0;
        while(i<m && j<n) {
            if(temp[i]<=nums2[j]) {
                nums1[idx++] = temp[i++];
            }
            else {
                nums1[idx++] = nums2[j++];
            }
        }
        while(i<m) {
            nums1[idx++] = temp[i++];
        }
        while(j<n) {
            nums1[idx++] = nums2[j++];
        }
    }
};