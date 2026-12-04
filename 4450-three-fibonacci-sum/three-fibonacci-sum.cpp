class Solution {
public:
    bool threeFibonacciSum(int n) {
        long long prev2 = 0, prev1 = 1;

        for(int i = 2; i <= n; i++) {
            long long curr = prev2 + prev1;
            if(2 *curr == n) return true;

            if(2 * curr > n) return false;
            prev2 = prev1;
            prev1 = curr;
        }
        return false;
    }
};