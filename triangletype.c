#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter three sides of traingle :");
    scanf("%d %d %d",&a,&b,&c);
    if(a+b>c ||b+c>a ||c+a>b){
        printf("traingle is possible");
        if(a==b && b==c){
           printf("equilateral\n");
        }
        if(a==b && b!=c ||b==c && c!=a ||c==a && a!=b){
           printf("isosceles\n");
        }
        if(a!=b && b!=c){
           printf("scalene\n");
        }
    }
else{
    printf("triangle is not possible");
}
    return 0;
}