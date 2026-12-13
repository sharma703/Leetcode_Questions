class Solution {
public:
    string replaceDigits(string s) {
        int i = 1;
        int n = s.size();
        while(i < n){
            char ch = s[i-1];
            char newch = ch + (s[i] - '0');
            s[i] = newch;

            i =  i + 2;
        }
        return s;
    }
};