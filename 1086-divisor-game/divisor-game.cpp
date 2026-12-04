class Solution {
public:
    bool divisorGame(int n) {
        
        int turn = 0; // 0-> alice and 1 -> bob
        while(n > 1) {
            n -= 1;
            turn = !turn;
        }

        return turn == 1;
    }
};