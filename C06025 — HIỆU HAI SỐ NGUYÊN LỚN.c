#include <stdio.h>
#include <string.h>
int compareBigInt(const char a[], const char b[]) {
    int lenA = strlen(a);
    int lenB = strlen(b);
    if (lenA != lenB) {
        return lenA - lenB;
    }
    return strcmp(a, b);
}
void subBigInt(const char a[], const char b[], char res[]) {
    char temp[1005];
    int i = strlen(a) - 1;
    int j = strlen(b) - 1;
    int k = 0, borrow = 0;
    while (i >= 0) {
        int sub = (a[i--] - '0') - borrow;
        if (j >= 0) {
            sub -= (b[j--] - '0');
        }
        if (sub < 0) {
            sub += 10;
            borrow = 1;
        } else {
            borrow = 0;
        }
        temp[k++] = sub + '0';
    }
    while (k > 1 && temp[k - 1] == '0') {
        k--;
    }
    int idx = 0;
    while (k > 0) {
        res[idx++] = temp[--k];
    }
    res[idx] = '\0';
}
int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    char a[1005], b[1005], res[1005];
    while (t--) {
        scanf("%1004s %1004s", a, b);
        if (compareBigInt(a, b) >= 0) {
            subBigInt(a, b, res);
        } else {
            subBigInt(b, a, res);
        }

        printf("%s\n", res);
    }

    return 0;
