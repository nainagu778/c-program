#include<stdio.h>
int linearsearch(int arr[], int size, int target){
    for(int i=0;i<size;i++){
        if (arr[i]==target){
            return i;
        }
    }
    return 0;
}
int main(){
    int arr[]={12, 25, 18, 40, 33, 27};
    int size=sizeof(arr)/sizeof(arr[0]);
    int target=25;
    int result=linearsearch(arr, size, target);
    if(result!=0){
        printf("ELEMENT %d found at index: %d\n", target, result);
    } 
    else{
        printf("ELEMENT %d not found in array",target);
    }
    return 0;
}