#include <stdio.h>
#include <string.h>
int countletters(char str[]){
    int count=0;
    for(int i=0;str[i]!='\0';i++)
    {
        if((str[i]>='A' && str[i]<='Z') ||(str[i]>='a' && str[i]<='z'))
            count++;
    }
    return count;
}
int countdigits(char str[])
{
    int count=0;
    for(int i=0;str[i]!='\0';i++)
    {
        if(str[i]>='0' && str[i]<='9')
            count++;
    }
     return count;
}
void replacedigits(char str[])
{
    for(int i=0;str[i]!='\0';i++)
    {
        if(str[i]>='0' && str[i]<='9')
            str[i]='*';
    }
}
int main()
{
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);
    int letters=countletters(str);
    int digit=countdigits(str);
    replacedigits(str);
    printf("Number of letters =%d\n", letters);
    printf("Number of digits = %d\n", digit);
    printf("Modified string = %s\n", str);
    return 0;
}