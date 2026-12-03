#include <stdio.h>
int main()
{
    int t, n, digit, original, reverse;
    scanf("%d", &t);
    for(int j = 1; j<=t; j++){
        scanf("%d", &n);
        original = n;
        reverse = 0;
        while(n>0){
            digit = n % 10;
            reverse = reverse * 10 + digit;
            n = n / 10;
        }
        if (original == reverse){
            printf("Equal\n");
        }
        else{
            printf("Not Equal\n");
        }
    }
    return 0;
}
