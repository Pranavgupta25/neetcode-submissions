class Solution {
public:
    int characterReplacement(string s, int k) {
        int i = 0;
        int n = s.size();
        int maxfreq = 0;
        int ans = 0;
        vector<int> freq(26, 0);
        for(int j=0; j<n; j++){
            freq[s[j] - 'A']++;
            maxfreq = max(maxfreq, freq[s[j] - 'A']);
            int len = j-i+1;

            if(len - maxfreq > k){
                freq[s[i] - 'A']--;
                i++;
            }
            ans = max(ans, j-i+1);
        }
        return ans;
    }
};
