class Solution {
public:
    int maxArea(vector<int>& height) {
        // 2 POINTER
        int left=0, right=height.size()-1, maxArea=0;
        while(left<right) {
            int currArea = min(height[left], height[right]) * (right-left);
            maxArea = max(maxArea, currArea);
            if(height[left]<height[right]) left++;
            else right--;
        }
        return maxArea;        
    }
};