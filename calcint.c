#include<stdio.h>

int sum(int x,int y);
int subtract(int x,int y);
int mul(int x,int y);
int division(int x,int y);
int main(){
    int x,y,z,q,t,g;
    printf("enter 2 nos :");
    scanf("%d %d",&x,&y);
    z=sum(x,y);
    printf("sum is:%d\n",z);
    q=subtract(x,y);
    printf("subtraction is:%d\n",q);
    t=mul(x,y);
    printf("multiplication is:%d\n",t);
    g=division(x,y);
    printf("division is:%d\n",g);
    return 0;
}
int sum(int x,int y){
    int s;
    s=x+y;
    return s;
}
int subtract(int x,int y){
    int e;
    e=x-y;
    return e;
}
int mul(int x,int y){
    int m;
    m=x*y;
    return m;
}
int division(int x,int y){
    int d;
    d=x/y;
    return d;
}
    