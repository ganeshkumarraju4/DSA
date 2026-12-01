class Solution {
public:

    long long LCM(long long x, long long y) {
        long long val = (x / gcd(x, y)) * y;
        return min(val, 2000000001LL);
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        long long ab = LCM(a, b);
        long long bc = LCM(b, c);
        long long ac = LCM(a, c);
        long long abc = LCM(ab, c);

        long long s = 1;
        long long e = 2e9;
        long long ans = 0;

        while (s <= e) {

            long long mid = s + (e - s) / 2;

            long long temp = mid/a + mid/b + mid/c
                           - mid/ab - mid/bc - mid/ac
                           + mid/abc;

            if (temp >= n) {
                ans = mid;
                e = mid - 1;
            }
            else {
                s = mid + 1;
            }
        }

        return ans;
    }
};