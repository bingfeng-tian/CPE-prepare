// 11713
#include <stdio.h>
#include <string.h>

int is_vowel(char c) {
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

int main() {
    int n;
    scanf("%d", &n);

    char s1[25], s2[25];
    while (n--) {
        scanf("%s %s", s1, s2);

        int len1 = strlen(s1);
        int len2 = strlen(s2);
        if (len1 != len2) {
            printf("No\n");
            continue;
        }

        int same = 1; // (1 = Yes, 0 = No)
        for (int i = 0; i < len1; i++) {
            if (s1[i] != s2[i]) {
                // 兩者都是母音」才成立
                if (!is_vowel(s1[i]) || !is_vowel(s2[i])) {
                    same = 0;
                    break;
                }
            }
        }

        if (same) {
            printf("Yes\n");
        } else {
            printf("No\n");
        }
    }

    return 0;
}