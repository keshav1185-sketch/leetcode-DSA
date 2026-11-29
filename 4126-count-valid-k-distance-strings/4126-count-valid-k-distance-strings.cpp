
class Solution {
public:
    static const long long MOD = 1e9 + 7;

    long long power(long long a, long long b) {
        long long res = 1;

        while (b > 0) {
            if (b & 1) {
                res = (res * a) % MOD;
            }

            a = (a * a) % MOD;
            b /= 2;
        }

        return res;
    }

    int countValidStrings(int n, int k) {
        auto velunorasi = make_pair(n, k);

        long long first = power(26, velunorasi.second);
        long long second = power(25, velunorasi.first - velunorasi.second);

        return (first * second) % MOD;
    }
};
