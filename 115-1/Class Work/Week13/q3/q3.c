// 1225
#include <stdio.h>

int main() {
    int t, n;
    scanf("%d", &t);

    while (t--) {
        scanf("%d", &n);
        int count[10] = {0}; // 紀錄 0~9 出現次數

        for (int i = 1; i <= n; i++) {
            int temp = i;
            while (temp > 0) {
                count[temp % 10]++;
                temp /= 10;
            }
        }

        for (int i = 0; i < 10; i++) {
            printf("%d%c", count[i], (i == 9) ? '\n' : ' ');
        }
    }

    return 0;
}