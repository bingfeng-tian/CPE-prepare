// 490 — Rotating Sentences
#include <stdio.h>
#include <string.h>

char s[105][105];

int main(void) {
    int r = 0, max_c = 0;

    while (fgets(s[r], 105, stdin)) {
        s[r][strcspn(s[r], "\r\n")] = 0;
        int l = strlen(s[r]);
        if (l > max_c) max_c = l;
        r++;
    }

    for (int j = 0; j < max_c; j++) {
        for (int i = r - 1; i >= 0; i--) {
            putchar(s[i][j] ? s[i][j] : ' ');
        }
        putchar('\n');
    }

    return 0;
}