class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> f1;
        unordered_map<char, int> f2;
        for(char num1 : s){
            f1[num1]++;
        }
        for(char num2: t){
            f2[num2]++;
        }
        if(f1 == f2){
            return true;
        }
        return false;
    }
};
