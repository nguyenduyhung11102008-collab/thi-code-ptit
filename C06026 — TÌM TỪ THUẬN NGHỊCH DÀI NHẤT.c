#include <stdio.h>
#include <string.h>

typedef struct {
    char word[105];
    int count;
    int len;
} WordInfo;
int isPalindrome(const char s[]) {
    int l = 0;
    int r = strlen(s) - 1;
    while (l < r) {
        if (s[l] != s[r]) {
            return 0;
        }
        l++;
        r--;
    }
    return 1;
}
int main() {
    WordInfo list[10005];
    int totalUnique = 0;
    int maxLen = 0;
    char w[105];
    while (scanf("%104s", w) == 1) {
        if (isPalindrome(w)) {
            int len = strlen(w);
            if (len > maxLen) {
                maxLen = len;
            }
            int found = 0;
            for (int i = 0; i < totalUnique; i++) {
                if (strcmp(list[i].word, w) == 0) {
                    list[i].count++;
                    found = 1;
                    break;
                }
            }
            if (!found) {
                strcpy(list[totalUnique].word, w);
                list[totalUnique].count = 1;
                list[totalUnique].len = len;
                totalUnique++;
            }
        }
    }
    for (int i = 0; i < totalUnique; i++) {
        if (list[i].len == maxLen) {
            printf("%s %d\n", list[i].word, list[i].count);
        }
    }
    return 0;
}
