#include<stdio.h>
int main()
{
    int num,sum=0;
    printf("Enter the number");
    scanf("%d",&num);
    for(int i=1;i<=num;i++){
        sum+=i;//sum=sum+i
    }
    printf("The sum of %d natural number is %d",num,sum);
    //factorial of a natural number
    int prod=1;
    for(int i=1; i<=num;i++){
        prod*=i;//prod=prod*i;
    }
    printf("The factorial of %d number is %d",num,prod);
    return 0;
}
