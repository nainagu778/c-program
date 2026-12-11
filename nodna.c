#include<stdio.h>
void odd(int);
void positive(int);
void prime(int);
int main(){
    int x;
    printf("enter no :");
    scanf("%d",&x);
    odd(x);
    positive(x);
    prime(x);
    return 0;
}
void odd(int x){
    if(x%2==0){
        printf("even\n");
    }
    else{
        printf("odd\n");
    }
}
void positive(int x){
    if(x>=0){
        printf("positive\n");
    }
    else{
        printf("negative\n");
    }
}
void prime(int x){
    int i;
    i=2;
    for(i<x;i++;){
        if(x%i==0){
            printf("non prime\n");
            break;
        }
        else{
            printf("prime");
            break;
        }
    }
}