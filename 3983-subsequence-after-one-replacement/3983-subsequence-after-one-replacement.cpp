
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int without = 0, with = 0;

        for(char c : t) {
            if(with < n && s[with] == c) {
                with++;
            }

            with = max(with, min(without + 1, n));

            if(without < n && s[without] == c) {
                without++;
            }
        }

        return with == n;
    }
};
