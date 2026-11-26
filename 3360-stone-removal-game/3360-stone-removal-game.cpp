class Solution {
public:
    bool canAliceWin(int n) {
        int r = 10;
        bool A_Turn = true;

        while(n >= r){
            n -= r;
            r--;
            A_Turn = !A_Turn;
        }
        return !A_Turn;
    }
};