#include <stdio.h>
#include <string.h>
void addBigInt(const char a[], const char b[], char res[]) {
    char temp[505];
    int i = strlen(a) - 1;
    int j = strlen(b) - 1;
    int k = 0, carry = 0;
    while (i >= 0 || j >= 0 || carry > 0) {
        int sum = carry;
        if (i >= 0) sum += a[i--] - '0';
        if (j >= 0) sum += b[j--] - '0';

        temp[k++] = (sum % 10) + '0';
        carry = sum / 10;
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

    char a[505], b[505], res[505];
    while (t--) {
        scanf("%504s %504s", a, b);
        addBigInt(a, b, res);
        printf("%s\n", res);
    }
    return 0;
}
