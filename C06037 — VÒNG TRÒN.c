#include <stdio.h>
#include <string.h>

int main() {
    char s[55];
    if (scanf("%s", s) != 1) return 0;
    int first[26], second[26];
    for (int i = 0; i < 26; i++) {
        first[i] = -1;
    }
    for (int i = 0; i < 52; i++) {
        int idx = s[i] - 'A';
        if (first[idx] == -1) {
            first[idx] = i;
        } else {
            second[idx] = i;
        }
    }
    int count = 0;
    for (int i = 0; i < 26; i++) {
        for (int j = i + 1; j < 26; j++) {
            if ((first[i] < first[j] && first[j] < second[i] && second[i] < second[j]) ||
                (first[j] < first[i] && first[i] < second[j] && second[j] < second[i])) {
                count++;
            }
        }
    }
    printf("%d\n", count);
    return 0;
}
