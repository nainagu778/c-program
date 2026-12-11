#include<stdio.h>
int main(){
    int n;
    printf("enter how many number");
    scanf("%d",&n);
    if(n==1){
        printf("1");
    }
    if(n==2){
        printf("1\n1");
    }
    else{
        int fib[n];
        fib[0]=1;
        fib[1]=1;
        for(int i=1;i<n;i++){
            fib[i+1]=fib[i]+fib[i-1];
        }
        for(int i=1;i<=n;i++){
            printf("%d\n",fib[i-1]);
        }
    }
    return 0;
}