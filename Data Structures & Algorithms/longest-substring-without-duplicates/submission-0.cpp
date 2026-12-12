class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> us;
        int i =0;
        int j =0;
        int maxlength = 0;
        while(i<s.length() && j<s.length()){
            if(us.find(s[j]) == us.end()){
                us.insert(s[j++]);
                maxlength = max(maxlength, j-i);
            }
            else{
                us.erase(s[i++]);
            }
        }
        return maxlength;
    }
};
