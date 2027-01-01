class Solution {
public:
    double myPow(double x, int n) {
        long long exp = n;
        long double ans = 1.0L;
        long double base = x;
        if (exp < 0) {
            base = 1.0L / base;
            exp = -exp;
        }
        while (exp > 0) {
            if (exp & 1) {
                ans *= base;
            }
            base *= base;
            exp >>= 1;
        }
        return static_cast<double>(ans);
    }
};