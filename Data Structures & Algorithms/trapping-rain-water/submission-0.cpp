class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int i = 0;
        int j = n - 1;
        int leftMax = 0, rightMax = 0;
        int totalWater = 0;
        while (i < j) {
            if (height[i] < height[j]) {
                leftMax = max(leftMax, height[i]);
                totalWater += leftMax - height[i];
                i++;
            } else {
                rightMax = max(rightMax, height[j]);
                totalWater += rightMax - height[j];
                j--;
            }
        }
        return totalWater;
    }
};