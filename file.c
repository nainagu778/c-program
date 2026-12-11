#include<stdio.h>
int main(void){
    FILE *fp;
    char text[100];
    fp=fopen("happy.txt","w+");
    if(fp==NULL){
        printf("no file\n");
        return 1;
    }
    fprintf(fp,"welcome to meee\n");
    rewind(fp);
    while(fgets(text,sizeof(text),fp)!=0){
        printf("%s",text);
    }
    fclose(fp);
    printf("done");
    return 0;
}

#include<stdio.h>
int main(void){
    FILE *fp;
    int marks,target,rollno,found=0;
    char name[30];
    fp=fopen("happy.txt","r");
    if(fp==NULL){
        return 1;
    }
    printf("enter roll numbers");
    if(scanf("%d",&target)!=1){
        printf("no");
        fclose(fp);
        return 1;
    }
    while(fscanf(fp,"%d %29s %d",&rollno,name,&marks)==3){
        if(rollno==target){
            printf("%29s %d",name,marks);
            found=1;
            break;
        }
    }
    if(found==0){
        printf("no");
    }
    fclose(fp);
    return 0;
}