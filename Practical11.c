#include <stdio.h>
int main()
{   long long int n;
    int sum, rounds = 0;
    scanf("%lld", &n);
    do {
        sum = 0;
        while (n > 0) {
            sum += n % 10;
            n = n / 10;
        }
        n = sum;
        rounds++;
    } while (n >= 10);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %lld\n", rounds);
    return 0;
}
