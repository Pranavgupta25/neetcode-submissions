class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int, int> freq;
        for(int num : nums){
            freq[num]++;
        }
        for(auto it : freq){
            if(it.second > 1){
                return it.first;
            }
        }
    }
};
