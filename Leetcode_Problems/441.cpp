class Solution {
public:
    int arrangeCoins(int n) {
        int row = 1;
        while(n >= row){
            n = n - row;
            row = row + 1;
        }
        return row -1;
    }
};