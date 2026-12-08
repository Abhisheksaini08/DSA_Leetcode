class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == INT_MIN && divisor == -1) return INT_MAX;

        bool negative = (dividend < 0) != (divisor < 0);

        int a = dividend > 0 ? -dividend : dividend;
        int b = divisor > 0 ? -divisor : divisor;

        const int HALF_MIN = -1073741824;  // INT_MIN / 2
        int quotient = 0;  // kept NEGATIVE to avoid overflow

        while (a <= b) {
            int temp = b;
            int multiple = -1;  
            while (temp >= HALF_MIN && a <= temp + temp) {
                temp += temp;
                multiple += multiple;
            }
            a -= temp;
            quotient += multiple;
        }

        return negative ? quotient : -quotient;
    }
};