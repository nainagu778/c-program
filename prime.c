#include<stdio.h>
int main(){
    int n,i,r;
    printf("enter number :");
    scanf("%d",&n);
    for(i=2;i<n;i++){
        if(n=n/i){
            printf("number is not prime");
            break;
        }
        else{
            printf("number: &d is prime",n);
        }
        
    }
    return 0;
}