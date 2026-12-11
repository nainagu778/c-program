#include<stdio.h>
int main(){
    int a,j,s,p=0;
    printf("enter no of array:");
    scanf("%d",&a);
    int score[a];
    printf("enter marks ");
    for(int i=0;i<a;i++){
        scanf("%d",&score[i]);
    }
    for(j=0;j<a;j++){
        printf("%d\n",score[j]);
    }
    for(s=0;s<a;s++){
        p+=score[s];
    }
    printf("total score is %d",p);
    return 0;
}