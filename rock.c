#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int random1(int n){
    return rand() %n;
}
int main(){
    int p=0,c=0;
    srand(time(NULL));
    for(int i=0;i<3;i++){
    printf("enter your choice: 0-rock,1-paper,2-scissor : ");
    int n;
    scanf("%d",&n);
    int r= random1(3);
    if(n==0 && r==1){
        c++;
    }
    if(n==0 && r==2){
        p++;
    }
    if(n==1 && r==2){
        c++;
    }
    if(n==1 && r==0){
        p++;
    }
    if(n==2 && r==0){
        c++;
    }
    if(n==2 && r==1){
        p++;
    }
    if(n==r){
        i--;
    }
}
if(c>p){
    printf("computer won");
}
else{
    printf("player won");
}
    return 0;
}
