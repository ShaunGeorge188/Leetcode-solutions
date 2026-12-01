class Solution {
public:
    typedef long long ll;

    ll lcm(ll x, ll y) {
        ll l = x / __gcd(x, y) * y;
        return min(l, 4000000000LL);  // cap to avoid overflow; anything > 2e9 contributes 0
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab = lcm(a, b), bc = lcm(b, c), ac = lcm(a, c);
        ll abc = lcm(ab, c);

        ll lo = 1, hi = 2000000000LL;
        while (lo < hi) {
            ll mid = lo + (hi - lo) / 2;
            ll cnt = mid / a + mid / b + mid / c
                   - mid / ab - mid / bc - mid / ac
                   + mid / abc;
            if (cnt >= n) hi = mid;
            else lo = mid + 1;
        }
        return lo;
    }
};