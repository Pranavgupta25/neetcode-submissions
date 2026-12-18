class Solution {
public:
    void ss(vector<int>& nums, int start, int n, vector<vector<int>>& ans, vector<int> temp){
        ans.push_back(temp);
        for(int i=start; i<n; i++){
            if(i>start && nums[i] == nums[i-1]){
                continue;
            }
            temp.push_back(nums[i]);
            ss(nums, i+1, n, ans, temp);
            temp.pop_back();
        }

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<vector<int>> ans;
        vector<int> temp;
        ss(nums, 0, n, ans, temp);
        return ans;
    }
};
