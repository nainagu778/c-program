#include<stdio.h>
int main(){
    /*char c;
    for(c='a';c<='z';c++){
        printf("ascii value  of %c : %d\n",c,c);
    }
    for(c='A';c<='Z';c++){
        printf("ascii value  of %c : %d\n",c,c);
    }
    for(c='0';c<='9';c++){
        printf("ascii value  of %c : %d\n",c,c);

    char a;
    printf("enter a character:");
    scanf("%c",&a);
    printf("ascii value of %c : %d",a,a);
    */
    char a[100];
    int i=0;
    printf("enter name");
    scanf("%[^\n]",a);
    while(a[i]!='\0'){
        printf("\n ascii value of %c : %d\n",a[i],a[i]);
        i++;
    }
    return 0;
}