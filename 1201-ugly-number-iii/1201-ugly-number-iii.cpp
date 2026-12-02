class Solution {
public:
    long long ab, bc, ac, abc;

    long long calc(long long n, long long a, long long b, long long c) {
        long long count = n/a + n/b + n/c;

        count -= n/ab;
        count -= n/bc;
        count -= n/ac;

        count += n/abc;

        return count;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ab = lcm(1LL*a, 1LL*b);
        bc = lcm(1LL*b, 1LL*c);
        ac = lcm(1LL*a, 1LL*c);
        abc = lcm(ab, 1LL*c);

        long long l = 1, r = 2000000000LL;
        long long res = LLONG_MAX;

        while(l <= r) {
            long long mid = l + (r-l)/2;

            if(calc(mid, a, b, c) >= n) {
                res = mid;
                r = mid-1;
            }
            else {
                l = mid+1;
            }
        }

        return (int)res;
    }
};