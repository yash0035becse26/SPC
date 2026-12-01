// #include <stdio.h>
// int main(){
//     for(int i=1; i<=100; i++){
//         if(i%2==0){
//             printf("%d ",i);
//         }
//     }
//     return 0;
// }


// #include <stdio.h>
// int main() {
    
//     for(int i=19; i<=190; i=i+19) {
//         printf("%d",i);
//     }
//     return 0;
// }


// #include <stdio.h>
// int main() {
//     int n;
//     scanf("%d", &n);
//     for(int i=1; i<=2*n-1; i=i+2){
//         printf("%d ", i);

//     }
// }


// #include <stdio.h>
// int main() {
//     int n;
//     scanf("%d", &n);
//     for(int i=4; i<=3*n+1; i=i+3){
//         printf("%d ", i);
//     }
//     return 0;
// }


// #include <stdio.h>
// int main() {
//     int n;
//     scanf("%d", &n);
//     int a=1;
//     for(int i=1; i<=n; i++){
//         printf("%d ", a);
//         a=a*2;
//     }
//     return 0;
// }



// #include <stdio.h>
// int main() {
//     int n;
//     scanf("%d", &n);
//     //100 97 94...
//     int a=100;
//     for(int i=1; a>0; i++){
//         printf("%d ", a);
// a=a-3;
//     }
// }


// #include <stdio.h>
// int main() {
//     int n;
//     scanf("%d", &n);
//     //100 50 25 upto n...
//     float a=100;
//     for(int i=1; i<=n; i++){
//         printf("%.2f ", a);
// a=a/2;
//     }
// }


// #include <stdio.h>
// int main() {
//     int n;
//     scanf("%d", &n);
//     int a=0;
//    // to check prime or not
// for(int i=2; i<=n-1; i++){
// if(n%i==0){
//     a=1;
//     break;
// }
// }
// if(a==0){
//     printf("Prime\n");
// }
//     else{
//         printf("Composite\n");
//     }
// return 0;
// }



//continue
// #include <stdio.h>
// int main() {
    
//    // to check odd or not
// for(int i=1; i<=100; i++){
// if(i%2!=0){
//     printf("%d",i);
// }
// }
// }


//While
// #include <stdio.h>
// int main() {
//     int i=1;
//     while(i<=100){
//         printf("%d",i);
//         i++;
   
// }
// }



// #include <stdio.h>
// int main() {
//     int n;
//     scanf("%d", &n);    //  count digits of given no.

//     int count=0;
//     while(n>0){
//         n=n/10;
//         count++;
//     }
//     printf("Digits=%d",count);
//     return 0;
// }


// #include<stdio.h>
// int main() {
//     int n, sum=0, lastdigit=0;
//     scanf("%d", &n);    //sum of digits
// while(n>0){
// lastdigit=n%10;
// sum=sum+lastdigit;
// n=n/10;
// }
// printf("sum=%d",sum);
// }


// #include<stdio.h>
// int main(){
//     int n,digit,sum=0;
//     scanf("%d",&n);
//     while(n>0){
// digit=n%10;
// if(digit%2==0){
//     sum=sum+digit;
// }
// n=n/10;
//     }
//     printf("Sum=%d",sum);
// }



// #include<stdio.h>
// int main(){
//     int n,digit,reverse=0;
//     scanf("%d",&n);    //reverse of no.
//     while(n>0){
// digit=n%10;
// reverse=reverse*10;
// reverse=reverse+digit;
// n=n/10;
//     }
//     printf("Reverse=%d",reverse);
// }



// #include<stdio.h>
// int main(){
//     int n,sum=0;
//     scanf("%d",&n);    //sum of series
//     for(int i=1; i<=n; i++){
//         sum=sum+i;

//     }
//     printf("Sum:%d",sum);
// }



#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);    //factorial of given no.
int product=1;
for(int i=1; i<=n; i++){
    product=product*i;
}
printf("Factorial:%d",product);
}
