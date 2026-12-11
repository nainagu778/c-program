#include <stdio.h>
int countgreater(int arr[],int n,int x)
{
    int count=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]>x)
            count++;
    }
    return count;
}
void array(int n, int arr[])
{
    for(int i=0;i<n;i++){
        if(arr[i]<0){
            arr[i]=0;
        }
        else{
            i++;
        }
    }
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}
int main()
{
    int arr[6], x;
    printf("Enter 6 integers:\n");
    for(int i = 0; i < 6; i++)
        scanf("%d", &arr[i]);
    printf("Enter value of x: ");
    scanf("%d", &x);
    printf("Count greater than %d = %d\n",x,countgreater(arr, 6, x));
    printf("updated array : ");
    array(6,arr);
    return 0;
}