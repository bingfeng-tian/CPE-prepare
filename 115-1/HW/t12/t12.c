// 11678
#include <stdio.h>
#include <string.h>

int hasA[100005];
int hasB[100005];

int main() {
    int A, B;

    while (scanf("%d %d", &A, &B) == 2) {
        if (A == 0 && B == 0) {
            break;
        }

        // 清空陣列
        memset(hasA, 0, sizeof(hasA));
        memset(hasB, 0, sizeof(hasB));

        int x;
        for (int i = 0; i < A; i++) {
            scanf("%d", &x);
            hasA[x] = 1; // 記錄 Alice
        }

        for (int i = 0; i < B; i++) {
            scanf("%d", &x);
            hasB[x] = 1; // 記錄 Betty
        }

        int onlyA = 0, onlyB = 0;
        for (int i = 1; i <= 100000; i++) {
            if (hasA[i] && !hasB[i]) {  // A有B沒有
                onlyA++;
            } else if (hasB[i] && !hasA[i]) {   //B有A沒有
                onlyB++;
            }
        }

        // 交換必須一換一，取兩人獨有張數的較小值
        printf("%d\n", (onlyA < onlyB) ? onlyA : onlyB);
    }

    return 0;
}