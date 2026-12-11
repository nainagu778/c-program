#include<stdio.h>
float average(int a[],int n);
int countaboveavg(int a[],int n,float);
int main(){
    char sensorname[20];
    printf("enter sensor\n");
    scanf("%s",&sensorname);
    int i,a[8],count;
    float avg;
    for(i=0;i<8;i++){
        scanf("%d",&a[i]);
    }
    avg=average(a,8);
    count=countaboveavg(a,8,avg);
    printf("%s\n",sensorname);
    printf("%.2f\n",avg);
    printf("%d\n",count);
    return 0;
}
float average(int a[],int n){
    int p=0;
    float s;
    for(int i=0;i<8;i++){
        p=p+a[i];
    }
    s=p/8;
    return s;
}
int countaboveavg(int a[],int n, float avg){
    int c;
    for(int i=0;i<8;i++){
        if(a[i]>avg){
            c++;
        }
    }
    return c;
}