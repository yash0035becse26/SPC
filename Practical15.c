#include<stdio.h>
int main() {
    int n = 20;
        int a = 0;
        int b = 1;
        int next=0;
        for(int i =0;i<n;i++){
            next=a+b; a=b; b=next;
        printf("%d",a);}
        printf("\n");
        return 0;
}
