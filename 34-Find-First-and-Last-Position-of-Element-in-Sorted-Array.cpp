class Solution {
public:

    int firstOcc(vector<int>& arr, int k) {
        int l = 0, r = arr.size() - 1, ans = -1;
        while(l<=r) {
            int mid = l + (r-l)/2;
            if(arr[mid]==k) {
                ans = mid;
                r = mid - 1;
            }
            else if (arr[mid]>k) {
                r = mid - 1;
            }
            else {
                l = mid + 1;
            }
        }
        return ans;
    }

    int lastOcc(vector<int>& arr, int k) {
        int l = 0, r = arr.size() - 1, ans = -1;
        while(l<=r) {
            int mid = l + (r-l)/2;
            if(arr[mid]==k) {
                ans = mid;
                l = mid + 1;
            }
            else if(arr[mid]>k) {
                r = mid - 1;
            }
            else {
                l = mid + 1;
            }
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int f = firstOcc(nums, target);
        int l = lastOcc(nums, target);
        return {f, l};

    }
};