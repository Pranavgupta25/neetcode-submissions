class Solution {
public:
    void ss(vector<int>& nums, int i, int n, vector<vector<int>>& ans, vector<int> temp, int target){
        if(target == 0){
            ans.push_back(temp);
            return;
        }
        if(i == n || target < 0){
            return;
        }
        // no
        ss(nums, i+1,n,ans, temp, target);
        //yes
        if(nums[i] <= target){
            temp.push_back(nums[i]);
            ss(nums, i, n, ans, temp, target-nums[i]);
            temp.pop_back();
        }
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>> ans;
        vector<int> temp;
        ss(nums, 0, n, ans, temp, target);
        return ans;
    }
};
