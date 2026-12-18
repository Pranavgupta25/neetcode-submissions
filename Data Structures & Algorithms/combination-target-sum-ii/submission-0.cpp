class Solution {
public:
    void ss(vector<int>& candidates, int start, int n, vector<vector<int>>& ans, vector<int> temp, int target){
        if(target == 0){
            ans.push_back(temp);
            return;
        }
        for(int i = start; i<n; i++){
            if(i > start && candidates[i] == candidates[i-1]){
                continue;
            }
            if(candidates[i] > target){
                break;
            }
            temp.push_back(candidates[i]);
            ss(candidates, i+1, n, ans, temp, target-candidates[i]);
            temp.pop_back();
        }

    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        int n = candidates.size();
        vector<int> temp;
        vector<vector<int>> ans;
        ss(candidates, 0, n, ans, temp, target);
        return ans;
    }
};
