#include <stdio.h>
int main() {
    int N, count = 0;
    scanf("%d", &N);
    for (int i = 1; i < N; i++) {
        int sum = 0;
        for (int j = i; j < N; j++) {
            sum = sum + j;
            if (sum == N) {
                for (int k = i; k <= j; k++) {
                    printf("%d", k);
                    if (k < j) {
                        printf(" ");
                    }
                }
                printf("\n");
                count++;
                break;
            }
            if (sum > N) {
                break;
            }
        }
    }
    printf("%d", count);
    return 0;
}
