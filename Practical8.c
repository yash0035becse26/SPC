// #include<stdio.h>
// int main() {
//     int n, rev=0, rem;
//     scanf("%d", &n);
//     while(n>0) {
//         rem = n % 10;
//         n = n / 10;
//         rev = rev*10 + rem;
//     }
//     printf("Reversed number=%d\n", rev);
//     return 0;
// }



// #include<stdio.h>
// void main() {
//     int n, a=0, b=1, c;
//     scanf("%d", &n);
//     for(int i=1; i<=n; i++){
//         printf("%d", a);
//         c=a+b;
//         a=b;
//         b=c;
//         printf("\n");
//     }
    
// }


// #include<stdio.h>
// int main() {
//     int n, i, j, count;
//     scanf("%d", &n);
//     for(i=2; i<=n; i++){
//         count=0;
//         for(j=1; j<=i; j++){
//             if(i%j==0){
//                 count++;
//             }
//         }
//         if(count==2){
//             printf("%d ",i);
//         }
//     }
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int n, original, rem, sum=0;
//     scanf("%d", &n);
// original=n;
// while(n>0){
//     rem= n%10;
//     sum=sum + (rem*rem*rem);
//     n=n/10;
// }
// if(sum==original){
//     printf("Armstrong");
// }
// else{
//     printf("Not armstrong");
// }
// return 0;
// }


// #include<stdio.h>
// int main(){
//     int n, sum=0;
//     scanf("%d", &n);
//     for(int i=0; i<10; i++){
//     if(n==0) break;
//     if(n<0)continue;
//     sum+=n;
//     }
//     printf("Sum of positive numbers=%d\n", sum);
//     return 0;
// }


// #include<stdio.h>
// int main() {
//     int n=5;
//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=i; j++)
//         printf("*");
// printf("\n");
//     }
//     return 0;
// }


// #include<stdio.h>
// int main() {
//     int correct, entered;
//     int attempts=0;
//     int granted=0;
//     scanf("%d", &correct);
//     do{
//         scanf("%d", &entered);
//         attempts++;
//         if(entered==correct){
//             granted=1;
//         }

//     }
//     while(!granted && attempts<3);
//     if(granted){
//         printf("Access Granted in %d attempts\n", attempts);

//     }
//     else{
//         printf("Card blocked\n");
//     }
// return 0;
// }


// #include<stdio.h>
// int main() {
//     long long int n;
//     int sum,rounds=0;
//     scanf("%lld", &n);
//     do{
//         sum=0;
//         while(n>0){
//             sum+=n%10;
//             n=n/10;

//         }
//         n=sum;
//         rounds++;

//     }
//     while(n>=10);
// printf("Digital root=%lld\n",n);
// printf("rounds=%lld\n", rounds);
// return 0;
//     }


// #include<stdio.h>
// int main(){
//     int n;
//     int total=0;
//     scanf("%d", &n);
//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=i; j++){
//         if(j>1){
//             printf(" ");
//         }
// printf("%d", j);
// total++;
//     }
//     printf("\n");
// }
// printf("total=%d\n", total);
// return 0;
// }


// #include<stdio.h>
// int main() {
//     int n;
//     scanf("%d", &n);
//     long long evenSum=0, oddSum=0;
//     for(int i=1; i<=n; i++){
//     if(i%2==0){
//         evenSum+=i;
//     }
//     else{
//         oddSum+=i;
//     }
// }
// printf("Even sum=%lld", evenSum);
// printf("Odd sum=%lld",oddSum);
// return 0;
// }


// #include<stdio.h>
// int main() {
//  int t;
//  scanf("%d", &t);
//  for(int i=0; i<t; i++){
//     int a,b,c;
//     scanf("%d %d %d", &a, &b, &c);
//     if(a+b>c && b+c>a && a+c>b){
//         if(a==b && b==c){
//             printf("Equilateral\n");
//         }
//         else{
//             if(a==b || b==c || a==c){
//                 printf("Isosceles\n");
//             }
//             else{
//                 printf("Scalene\n");
//             }
//         }
//     }
//     else{
//         printf("Invalid Triangle\n");
//     }
//  }   
//  return 0;
// }


// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d", &n);
//     for(int i=1; i<=n; i++){
//         if(i%3==0 && i%5==0){
//             printf("FizzBuzz\n");
//         }
//         else if(i%3==0){
//             printf("Fizz\n");
//         }
//         else if(i%5==0){
//             printf("Buzz\n");
//         }
//         else{
//             printf("%d\n",i);
//         }
//     }
//     return 0;
// }


#include<stdio.h>
int main(){
    int n;
    scanf("%d", &n);
    int aPlusCount=0;
    for(int i=0; i<n; i++){
        int marks;
        scanf("%d", &marks);
        printf("%d->", marks);
        if(marks>=90){
            printf("A+\n");
            aPlusCount++;
        }
        else if(marks>=80){
            printf("A\n");
        }
        else if(marks>=70){
            printf("B\n");
    }
else if(marks>=60){
    printf("C\n");
}
else if(marks>=40){
    printf("D\n");
}
else{
    printf("F\n");
}
    }
    printf("A+ Count=%d\n", aPlusCount);
    return 0;
}
