class Solution {
    const int MOD = 1e9 + 7;

    long long power(long long base, long long exp) {
        if (exp == 0) return 1;
        
        long long half = power(base, exp / 2);
        long long ans = (half * half) % MOD;
        
        if (exp % 2 == 1) {
            ans = (ans * base) % MOD;
        }
        return ans;
    }

public:
    int countGoodNumbers(long long n) {
        return (power(5, (n + 1) / 2) * power(4, n / 2)) % MOD;
    }
};
