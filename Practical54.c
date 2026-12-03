#include <stdio.h>
int main()
{
int n, t, sum, digit;
    scanf("%d", &t);
    for(int j = 1; j <= t; j++){
        scanf("%d", &n);
        sum = 0;
    while(n>0){
        digit = n % 10;
        sum = sum + digit;
        n = n / 10;
    }
    printf("%d\n", sum);
    }
    return 0;
}
