// 11764
#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    for (int tc = 1; tc <= T; tc++) {
        int N, prev, curr;
        scanf("%d", &N);
        scanf("%d", &prev); // 載入第一面牆壁當作基準

        int high = 0, low = 0;
        for (int i = 1; i < N; i++) {
            scanf("%d", &curr);
            if (curr > prev) {
                high++;
            } else if (curr < prev) {
                low++;
            }
            prev = curr;    // 讓新的牆當前一面牆作比較
        }

        printf("Case %d: %d %d\n", tc, high, low);
    }

    return 0;
}