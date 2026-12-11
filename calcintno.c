#include<stdio.h>

int sum();
int subtract();
int mul();
int division();
int x,y;
int main(){
    int z,q,t,g;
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
int sum(){
    int s;
    s=x+y;
    return s;
}
int subtract(){
    int e;
    e=x-y;
    return e;
}
int mul(){
    int m;
    m=x*y;
    return m;
}
int division(){
    int d;
    d=x/y;
    return d;
}
    