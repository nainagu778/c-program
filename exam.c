#include<stdio.h>
int main(){
    int m=80,a=81,os=0;
    const int minm=80;
    const int mina=75;
    if((m>=minm) && (a>=mina) && (!os)){
        printf("eligible");
    }
    printf("marks: %d\n",m);
    printf("attendance: %d\n",a);
    printf("os: %d\n",os);
    return 0;
}