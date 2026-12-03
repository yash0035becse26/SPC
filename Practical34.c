#include <stdio.h>
int main() {
    int N, num = 1;
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        if (i % 2 != 0) {
            for (int j = 1; j <= i; j++) {
                printf("%d", num);
                if (j < i)
                    printf(" ");
                num++;
            }
        }
        else {
            int start = num;
            int end = num + i - 1;
            for (int j = end; j >= start; j--) {
                printf("%d", j);
                if (j > start)
                    printf(" ");
            }
            num = end + 1;
        }
        printf("\n");
    }
    return 0;
}
