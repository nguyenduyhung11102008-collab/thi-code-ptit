#include <stdio.h>
int main() {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) return 0;
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }
    int hoan_hao[] = {6, 28, 496, 8128};
    for (int i = 0; i < 4; i++) {
        if (hoan_hao[i] >= a && hoan_hao[i] <= b) {
            printf("%d ", hoan_hao[i]);
        }
    }
    printf("\n");
    return 0;
}
