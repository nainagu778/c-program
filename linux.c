#include<stdio.h>
int main(){
    int n,a,r,f,s;
    printf("enter number :");
    scanf("%d",&n);
    a=n;
    while(n>0){
        r=n%10;
        f=1;
        for(int i=1;i<=r;i++){
            f*=i;
        }
        s+=f;
        n/=10;
    }
    printf("sum of digit factorials=%d\n",s);
    if(s==a){
        printf("%d is a strong number.\n",a);
    }
    else{
        printf("it's not");
    }

    return 0;
}