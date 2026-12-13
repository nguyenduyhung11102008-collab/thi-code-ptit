#include <stdio.h>

long long gcd(long long a, long long b) {
    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    long long a, b;
    if (scanf("%lld %lld", &a, &b) == 2) {
        long long ucln = gcd(a, b);
        long long bcnn = (a / ucln) * b;

        printf("%lld\n", ucln);
        printf("%lld\n", bcnn);
    }
    return 0;
}
