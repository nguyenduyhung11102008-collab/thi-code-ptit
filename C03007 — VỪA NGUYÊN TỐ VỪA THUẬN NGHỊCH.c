#include <stdio.h>
int thuanNghich(int n) {
    int temp = n, rev = 0;
    while (temp > 0) {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }
    return rev == n;
}
int nguyenTo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int a, b;
        scanf("%d %d", &a, &b);
        int dem = 0;
        for (int i = a; i <= b; i++) {
            if (thuanNghich(i) && nguyenTo(i)) {
                printf("%d ", i);
                dem++;
                if (dem % 10 == 0) {
                    printf("\n");
                }
            }
        }
        if (dem % 10 != 0) {
            printf("\n");
        }
        printf("\n");
    }
    return 0;
}
