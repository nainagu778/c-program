#include<stdio.h>

void sum();
void subtract();
void mul();
void division();
int x,y;
int main(){
    printf("enter two numbers :");
    scanf("%d %d",&x,&y);
    sum();
    subtract();
    mul();
    division();
    return 0;
}
void sum(){
    int s;
    s=x+y;
    printf("sum is:%d\n",s);
}
void subtract(){
    int e;
    e=x-y;
    printf("subtraction is:%d\n",e);
}
void mul(){
    int m;
    m=x*y;
    printf("multiplication is:%d\n",m);
}
void division(){
    int d;
    d=x/y;
    printf("division is:%d\n",d);
}
    