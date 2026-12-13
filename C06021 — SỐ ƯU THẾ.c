#include <stdio.h>
#include <string.h>
#include <ctype.h>
void solve() {
    char s[1005];
    if (scanf("%s", s) != 1) return;
    int len = strlen(s);
    if (s[0] == '0') {
        printf("INVALID\n");
        return;
    }
    int chan = 0, le = 0;
    for (int i = 0; i < len; i++) {
        if (!isdigit(s[i])) {
            printf("INVALID\n");
            return;
        }
        int digit = s[i] - '0';
        if (digit % 2 == 0) {
            chan++;
        } else {
            le++;
        }
    }
    if ((len % 2 == 0 && chan > le) || (len % 2 != 0 && le > chan)) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
}
int main() {
    int t;
    if (scanf("%d", &t) == 1) {
        while (t--) {
            solve();
        }
    }
    return 0;
}
