#include<stdio.h>
int main() {
    int a,b,c;
    printf("Enter the number:");
    scanf("%d %d %d",&a, &b, &c);
    if(a>c && a>b){
        printf("The number A=%d is the largest",a);
    }
    else if(b>a && b>c){
        printf("The number b=%d is the largest",b);
    }
    else{
        printf("The number c=%d is the largest",c);
    }
    return 0;
}
