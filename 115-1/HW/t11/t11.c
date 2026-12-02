// 11219
#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    for (int tc = 1; tc <= T; tc++) {
        int d1, m1, y1; // 現在
        int d2, m2, y2; // 出生

        scanf("%d/%d/%d", &d1, &m1, &y1);
        scanf("%d/%d/%d", &d2, &m2, &y2);

        int age = y1 - y2;

        // 若今年生日還沒到，年齡減 1
        if (m1 < m2 || (m1 == m2 && d1 < d2)) {
            age--;
        }

        // 印出答案
        printf("Case #%d: ", tc);
        if (age < 0) {
            printf("Invalid birth date\n");
        } else if (age > 130) {
            printf("Check birth date\n");
        } else {
            printf("%d\n", age);
        }
    }

    return 0;
}