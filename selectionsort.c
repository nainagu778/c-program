#include<stdio.h>
int main(){
    int marks[]={45,20,60,35,50,25};
    int n=6,i,j,minindex,temp;
    printf("Original Array: ");
    for(i=0;i<n;i++){
        printf("%d ", marks[i]);
    }
    printf("\n");
    for(i=0;i<n-1;i++){
        minindex=i;
        for(j=i+1;j<n;j++){
            if(marks[j]<marks[minindex]){
                minindex=j;
            }
        }
        printf("Pass %d: Minimum Element = %d\n",i+1,marks[minindex]);
        temp=marks[i];
        marks[i]=marks[minindex];
        marks[minindex]=temp;
        printf("Array after Pass %d: ",i+1);
        for(j=0;j<n;j++){
            printf("%d ",marks[j]);
        }
        printf("\n");
    }
    printf("Final Sorted Array: ");
    for(i=0;i<n;i++){
        printf("%d ", marks[i]);
    }
    return 0;
}