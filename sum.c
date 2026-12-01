#include<stdio.h>
void main() {
    int a,b;
    // i want to initialise the value of a and b at run time
    printf("enter the first number");
    scanf("%d",&a);
    printf("enter the second number");
    scanf("%d",&b);
    int res = a+b;
    printf("the result of sum of a and b is %d",res);
}