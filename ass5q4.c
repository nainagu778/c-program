#include<stdio.h>
int main() {
    int a[6] = {45, 20, 60, 35, 50, 25};
    int n = 6;
    int i,j,min_index,temp;
    printf("Original Array: ");
    for(i=0;i<n;i++) {
        printf("%d",a[i]);
    }
    printf("\n");
    for(i=0;i<n-1;i++) {
        min_index=i;
        for(j=i+1;j<n;j++) {
            if(a[j]<a[min_index]) {
                min_index=j;
            }
        }
        printf("Pass %d: Minimum element selected = %d\n",i+1,a[min_index]);
        temp = a[i];
        a[i] = a[min_index];
        a[min_index] = temp;

        printf("Array after Pass %d: ",i+1);
        for(j=0;j<n;j++) {
            printf("%d ",a[j]);
        }
        printf("\n");
    }
    printf("Final Sorted Array: ");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}