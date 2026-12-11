#include<stdio.h>
int main(){
    int arr[]={8,3,6,2,5};
    int n=5;
    int i,j,key;
    printf("Original Array: ");
    for(i=0;i<n;i++)
        printf("%d ",arr[i]);
    printf("\n");
    for(i=1;i<n;i++){
        key=arr[i];
        j=i-1;
        while(j>=0 && arr[j]>key){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
        printf("Pass %d: ",i);
        for(int k=0;k<n;k++)
            printf("%d ",arr[k]);
        printf("\n");
    }
    printf("\nFinal Sorted Array: ");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}