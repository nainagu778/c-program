#include<stdio.h>
int swap(int *x,int *y);
int main(){
    int x,y;
    printf("enter 2 no:");
    scanf("%d %d",&x,&y);
    printf("no before swapping:%d %d",&x,&y);
    swap(&x,&y);
    return 0;
}
int swap(int *x,int *y){
    int temp=*x;
    *x=*y;
    *y=temp;
    printf("no after swapping:%d ,%d",&x,&y);

}