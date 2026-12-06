#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    for (int cse = 1; cse <= t; cse++) {
        int n, pre, curr;
        int up = 0, down = 0;
        
        scanf("%d", &n);
        if (n > 0) scanf("%d", &pre);

        for (int i = 0; i < n - 1; i++) {
            scanf("%d", &curr);
            if (curr > pre) up++;
            else if (curr < pre) down++;
            pre = curr;
        }
        printf("Case %d: %d %d\n", cse, up, down);
    }
    return 0;
}