// 10474
#include <stdio.h>
#include <stdlib.h>

// 小到大
int cmp(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

int main() {
    int N, Q, tc = 1;
    int marbles[10005];

    while (scanf("%d %d", &N, &Q) == 2) {
        if (N == 0 && Q == 0) {
            break;
        }

        for (int i = 0; i < N; i++) {
            scanf("%d", &marbles[i]);
        }

        qsort(marbles, N, sizeof(int), cmp);

        printf("CASE# %d:\n", tc++);

        while (Q--) {
            int target, found = 0;
            scanf("%d", &target);
            for (int i = 0; i < N; i++) {
                if (marbles[i] == target) {
                    printf("%d found at %d\n", target, i + 1);
                    found = 1;
                    break;
                }
            }
            if (!found) {
                printf("%d not found\n", target);
            }
        }
    }

    return 0;
}