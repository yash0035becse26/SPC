#include <stdio.h>
int main() {
    int N, count = 0;
    int i, j, presses;
    scanf("%d", &N);
    for (i = 1; i <= N; i++) {
        presses = 0;
        for (j = 1; j <= i; j++) {
            if (i % j == 0) {
                presses++;
            }
        }
        if (presses % 2 != 0) {
            if (count > 0) {
                printf(" ");
            }
            printf("%d", i);
            count++;
        }
    }
    printf("\n%d\n", count);
    return 0;
}
