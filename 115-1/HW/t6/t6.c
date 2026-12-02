// 11541 — Decoding
#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    char s[1005];
    for (int tc = 1; tc <= T; tc++) {
        scanf("%s", s);
        printf("Case %d: ", tc);

        char a = '\0';
        int ts = 0;
        for (int i = 0; s[i] != '\0'; i++) {
            if (s[i] <= 'Z' && s[i] >= 'A') {
                for (int j = 0; j < ts; j++) {
                    printf("%c", a);
                }
                ts = 0;
                a = s[i];
            }
            if (s[i] <= '9' && s[i] >= '0') {
                ts *= 10;
                ts += s[i] - '0';
            }
        }
        for (int j = 0; j < ts; j++) {
            printf("%c", a);
        }

        printf("\n");
    }
    return 0;
}