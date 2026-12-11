#include<stdio.h>
int main(){
    int arr[]={10, 20, 30, 40, 50, 60, 70, 80};
    int n=8;
    int key=70;
    int linearComp=0;
    int binaryComp=0;
    int pos1=-1;
    for(int i=0;i<n;i++){
        linearComp++;
        if(arr[i]==key){
            pos1=i;
            break;
        }
    }
    int low=0,high=n-1;
    int pos2=-1;
    while(low<=high){
        int mid=(low+high)/2;
        binaryComp++;
        if(arr[mid]==key){
            pos2=mid;
            break;
        }
        else if(arr[mid]<key){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    printf("Linear Search Comparisons: %d\n", linearComp);
    printf("Binary Search Comparisons: %d\n", binaryComp);
    return 0;
}