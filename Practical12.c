#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    long long evenSum = 0, oddSum = 0;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            evenSum += i;
        } else {
            oddSum += i;
        }
    }
    printf("Even Sum = %lld\n", evenSum);
    printf("Odd Sum = %lld\n", oddSum);
    return 0;
}
