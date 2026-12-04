class Solution {
public:
    int tribonacci(int n) {
        if(n == 0) return 0;
        if(n <= 2) return 1;
        
        int prev3 = 0, prev2 = 1, prev1 = 1;

        for(int i = 3; i < 38; i++) {
            int curr = prev1 + prev2 + prev3;
            if(n == i) return curr;

            prev3 = prev2;
            prev2 = prev1;
            prev1 = curr;
        }
        return -1;
    }
};