class Solution {
    static constexpr long long MOD = 1000000007LL;

    long long power(long long base, long long exp) {
        long long result = 1;
        while (exp > 0) {
            if (exp & 1) result = result * base % MOD;
            base = base * base % MOD;
            exp >>= 1;
        }
        return result;
    }

  public:
    int findNthTerm(int n, vector<int>& arr) {
        int k = arr.size();
        if (n < k) return arr[n] % MOD;

        vector<long long> f(n + 1);
        long long product = 1;
        for (int i = 0; i < k; i++) {
            f[i] = arr[i] % MOD;
            product = product * f[i] % MOD;
        }
        f[k] = product;

        for (int i = k + 1; i <= n; i++) {
            long long square = f[i - 1] * f[i - 1] % MOD;
            f[i] = square * power(f[i - k - 1], MOD - 2) % MOD;
        }
        return f[n];
    }
};