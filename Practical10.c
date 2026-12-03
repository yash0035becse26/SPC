#include<stdio.h>
void main() {
    char a= 'A';
    short int b='10';
    long int c=10000;
    float d= 10.5;
    double e= 100.123456789;
    printf("The value of a is %c\n",a);
    printf("The size of a is %zu\n",sizeof(a));
    printf("The size of b is %zu\n",sizeof(b));
printf("The size of c is %zu\n",sizeof(c));
printf("The size of d is %zu\n",sizeof(d));
printf("The size of e is %zu\n",sizeof(e));
}
