#include<stdio.h>
void display(int n){
    if(n<1){
        return;
    }
    else{
        printf("%d",n);
        display(n-1);
        printf("%d",n);
    }
}
void main(void){
    int n=3;
    display(n);
}

#include<stdio.h>
int fun1(int n);
int fun2(int n);
int fun1(int n){
    if(n<=1){
        return 1;
    }
    int s=n*fun2(n-1);
    return s;
}
int fun2(int n){
    if(n<=1){
        return 1;
    }
    int s=n*fun1(n-1);
    return s;
}
void main(){
    int a=fun1(5);
    printf("%d",a);
}