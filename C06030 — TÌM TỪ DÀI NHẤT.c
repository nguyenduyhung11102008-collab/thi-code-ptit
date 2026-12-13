#include <stdio.h>
#include <string.h>

typedef struct {
    char word[105];
    int len;
    int count;
} WordInfo;
int main() {
    WordInfo list[1005];
    int totalUnique = 0;
    int maxLen = 0;
    char w[105];
    while (scanf("%104s", w) == 1) {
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
            list[totalUnique].len = len;
            list[totalUnique].count = 1;
            totalUnique++;
        }
    }
    for (int i = 0; i < totalUnique; i++) {
        if (list[i].len == maxLen) {
            printf("%s %d %d\n", list[i].word, list[i].len, list[i].count);
        }
    }
    return 0;
}
