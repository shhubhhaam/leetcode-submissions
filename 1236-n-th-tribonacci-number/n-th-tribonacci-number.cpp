class Solution {
public:
    int tribonacci(int n) {
        if(n == 0) return 0;
        if(n <= 2) return 1;
        
        vector<long long> tribo(38, 0);

        
        tribo[0] = 0;
        tribo[1] = 1;
        tribo[2] = 1;

        for(int i = 3; i < 38; i++) {
            tribo[i] = tribo[i-1] + tribo[i-2] + tribo[i-3];
            if(n == i) return tribo[i];
        }
        return -1;
    }
};