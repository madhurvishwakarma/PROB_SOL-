class Solution {
public:
    typedef long long ll;

    ll lcm(ll x, ll y) {
        return x / __gcd(x, y) * y;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab = lcm(a, b), bc = lcm(b, c), ac = lcm(a, c);
        ll abc = lcm(ab, c);

        ll lo = 1, hi = 2e9;
        while (lo < hi) {
            ll mid = lo + (hi - lo) / 2;
            ll cnt = mid/a + mid/b + mid/c
                   - mid/ab - mid/bc - mid/ac
                   + mid/abc;
            if (cnt >= n) hi = mid;
            else lo = mid + 1;
        }
        return lo;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna