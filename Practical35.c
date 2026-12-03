#include <stdio.h>
int main() {
    int N, count = 0;
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        for (int j = i + 1; j <= N; j++) {
            for (int k = j + 1; k <= N; k++) {
                if (i * i + j * j == k * k) {
                    count++;
                }
            }
        }
    }
    printf("%d", count);
    return 0;
}
