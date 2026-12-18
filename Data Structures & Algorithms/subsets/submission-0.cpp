class Solution {
public:
    void ss(vector<int>& nums, int i , int n , vector<int> temp, vector<vector<int>>& ans){
        if(i == n){
            ans.push_back(temp);
            return;
        }
        //no
        ss(nums, i+1, n, temp, ans);
        //yes
        temp.push_back(nums[i]);
        ss(nums, i+1, n, temp, ans);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<int> temp;
        vector<vector<int>> ans;
        ss(nums, 0, n, temp, ans);
        return ans;
    }
};
