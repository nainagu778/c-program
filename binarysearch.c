#include<stdio.h>
int binarySearch(int arr[],int size,int target){
int low=0;
int high=size-1;
while(low<=high){
    int mid=low+(high-low)/2;
    if(arr[mid]==target){
        return mid;
    }
    if(arr[mid]<target){
        low=mid+1;
    }
    else {
         high=mid-1;
    }
}
return -1;
}
int main(){
    int arr[]={5, 10, 15, 20, 25, 30, 353};
    int size=sizeof(arr)/sizeof(arr[0]);
    int target=25;
    int result=binarySearch(arr,size,target);
    if(result!=-1){
        printf("Element %d found at index %d\n",target,result);
    } 
    else{
        printf("Element not found in the array\n");
    }
    return 0;
}