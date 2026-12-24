class Solution {
public:
    int characterReplacement(string s, int k) {
        int maxFreq = 0;
        int l = 0;
        unordered_map<char, int> back;
        int res = 0;
        for (int r = 0; r < s.size(); r++) {
            back[s[r]]++;
            maxFreq = max(maxFreq, back[s[r]]);

            while ((r - l + 1) - maxFreq > k) {
                back[s[l]]--;
                l++;
            };
            res = max(res, r - l + 1);
        };


        return res;
    };
};
