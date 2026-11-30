// 11942
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    printf("Lumberjacks:\n");

    while (n--) {
        int a[10];
        for (int i = 0; i < 10; i++) {
            scanf("%d", &a[i]);
        }

        int asc = 1, desc = 1;
        for (int i = 0; i < 9; i++) {
            if (a[i] > a[i + 1]) asc = 0; 
            if (a[i] < a[i + 1]) desc = 0;
        }

        if (asc || desc) {
            printf("Ordered\n");
        } else {
            printf("Unordered\n");
        }
    }

    return 0;
}