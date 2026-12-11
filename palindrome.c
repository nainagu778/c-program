#include<stdio.h>
int main(){
    int n,x;
    int r=0;
    printf("enter a number :");
    scanf("%d",&n);
    x=n;
    while(n>0){
        int a;
        a=n%10;
        r=10*r+a;
        n=n/10;

    }
    if(r==x){
        printf("no is palindrome :%d",x);
    }
    else{
        printf("it's not");
    }
    return 0;
}