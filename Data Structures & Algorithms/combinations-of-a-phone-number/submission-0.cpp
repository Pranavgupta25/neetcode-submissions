class Solution {
public:
    void ss(string digits, int i, string temp, vector<string>& ans, vector<string>& mp){
        if(i == digits.size()){
            ans.push_back(temp);
            return;
        }
        int index = digits[i] - '0';
        for(int j=0; j<mp[index].size(); j++){
            temp.push_back(mp[index][j]);
            ss(digits, i+1, temp, ans, mp);
            temp.pop_back();

        }
    }
    vector<string> letterCombinations(string digits) {
        if(digits.empty()){
            return {};
        }
        vector<string>mp = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
        vector<string> ans;
        string temp = "";
        ss(digits, 0, temp, ans, mp);
        return ans;
    }
};
