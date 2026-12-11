#include<stdio.h>

void sum(int x,int y);
void subtract(int x,int y);
void mul(int x,int y);
void division(int x,int y);
int main(){
    int x,y;
    printf("enter 2 nos :");
    scanf("%d %d",&x,&y);
    sum(x,y);
    subtract(x,y);
    mul(x,y);
    division(x,y);
    return 0;
}
void sum(int x,int y){
    int s;
    s=x+y;
    printf("sum is:%d\n",s);
}
void subtract(int x,int y){
    int e;
    e=x-y;
    printf("subtraction is:%d\n",e);
}
void mul(int x,int y){
    int m;
    m=x*y;
    printf("multiplication is:%d\n",m);
}
void division(int x,int y){
    int d;
    d=x/y;
    printf("division is:%d\n",d);
}
    