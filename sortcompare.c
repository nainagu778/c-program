#include <stdio.h>
int main(){
    int arr[]={5,3,4,1,2};
    int n=5;
    int i,j,min,temp,key;
    printf("Selection Sort:\n");
    for(i = 0; i < n - 1; i++){
        min=i;
        for(j=i+1;j<n;j++){
            if(arr[j]<arr[min]){
                min=j;
            }
        }
        temp=arr[i];
        arr[i]=arr[min];
        arr[min]=temp;
        printf("Pass %d: ",i+1);
        for(j=0;j<n;j++){
            printf("%d ",arr[j]);
        }
        printf("\n");
    }
    printf("Insertion Sort:\n");
    for(i=1;i<n;i++){
        key=arr[i];
        j=i-1;
        while(j>=0 && arr[j]>key){
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j+1]=key;
        printf("Pass %d: ",i);
        for(int k=0;k<n;k++){
            printf("%d ",arr[k]);
        }
        printf("\n");
    }
    return 0;
}
