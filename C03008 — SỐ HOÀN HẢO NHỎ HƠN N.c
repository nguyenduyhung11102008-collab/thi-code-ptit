#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int hoan_hao[] = {6, 28, 496, 8128};
    for (int i = 0; i < 4; i++) {
        if (hoan_hao[i] < n) {
            printf("%d ", hoan_hao[i]);
        }
    }
    printf("\n");
    return 0;
}
