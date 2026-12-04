class Solution {
public:
    int fib(int n) {

        if(n == 0) return 0;
        if(n == 1 || n == 2) return 1;
        vector<int> mem(n+1, -1);

        mem[0] = 0;
        mem[1] = 1;

        for(int i = 2; i <= n; i++) {
            if(mem[i] == -1) {
                mem[i] = mem[i-1] + mem[i-2];
            } 
        }
        return mem[n];
    }
};