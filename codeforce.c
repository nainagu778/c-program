/*#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++){
        int n,c=0;
        scanf("%d",&n);
        if(n%2!=0){
            printf("0\n");
        }
        else{
            for(int h=0;h<=n/2;h++){
                for(int j=0;j<=n/4;j++){
                    if((h*2)+(j*4)==n){
                        c++;
                    }
                }
            }
            printf("%d\n",c);
        }
    }
    return 0;
}

#include <stdio.h>
#include<string.h>
int main() {
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++){
        char a[1000];
        int v=strlen(a[1000]);
        scanf("%s",&a);
        if(v%2!=0){
            for(int i=1;i<=v/2;i++){
                int n;
                n=(v/2);
                if(a[n-i]==a[n+i]){
                   i++;
                }
                else{
                    printf("no");
                }
            }
            printf("yes\n");
        }
        else{
            for(int i=0;i<v/2;i++){
                int n;
                n=v-1;
                if(a[0+i]==a[n-i]){
                    i++;
                }
                else{
                    printf("no");
                }
            }
           
        }
    }
    return 0;
}*/
#include <stdio.h>
int main() {
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++){
        int a,b;
        scanf("%d %d",&a,&b);
        
    }
    return 0;
}


