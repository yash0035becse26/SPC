#include<stdio.h>
void main() {
    int a,b;
    printf("Enter the number:");
    scanf("%d",&a);
    printf("Enter the second number:");
    scanf("%d",&b);
    printf("The addition of two numbers is: %d\n",a+b);
    printf("The substraction of two numbers is: %d\n",a-b);
    printf("The multiplication of two numbers is: %d\n",a*b);
    printf("The division of two numbers is: %.2f\n",(float)(10/ 3));
    printf("The modulus of two numbers is: %d\n",a%b);
}
