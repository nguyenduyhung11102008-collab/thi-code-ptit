#include <stdio.h>
#include <string.h>
int gia_tri(char c) {
    switch (c) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M': return 1000;
        default: return 0;
    }
}
int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;
    char s[1005];
    while (t--) {
        scanf("%s", s);
        int n = strlen(s);
        int ans = 0;

        for (int i = 0; i < n; i++) {
            int val1 = gia_tri(s[i]);
            if (i + 1 < n) {
                int val2 = gia_tri(s[i + 1]);
                if (val1 < val2) {
                    ans -= val1;
                } else {
                    ans += val1;
                }
            } else {
                ans += val1;
            }
        }
        printf("%d\n", ans);
    }
    return 0;
}
