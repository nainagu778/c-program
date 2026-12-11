#include<stdio.h>
#include<stdlib.h>


void sum(int x,int y);
void subtract(int x,int y);
void mul(int x,int y);
void division(int x,int y);
void mexit();
int main(){
    int x,y,n;
    printf("press:\n1-addition\n2-subtraction\n3-multiplication\n4-division\n5-exit");
    scanf("%d",&n);
    printf("enter 2 nos :");
    scanf("%d %d",&x,&y);
    do {
        sum(x,y);
    }while(n==1);
     do {
        subtract(x,y);
    }while(n==2);
     do {
        mul(x,y);
    }while(n==3);
     do {
        division(x,y);
    }while(n==4);
     do {
        mexit(x,y);
    }while(n==5);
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
void mexit(){
    exit(0);
}
    