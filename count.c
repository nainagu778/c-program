#include<stdio.h>
int count(int);
int main(){
    int x;
    x=8;
    count(x);
    return 0;
}
int count(int n){
    int o=8;
    for(int i=1;i<=n;i++){
        int a;
        scanf("%d",&a);
        if(a>0){
            printf("positive: %d ",&a);
        }
        
    }
}
