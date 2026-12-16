
#include <stdio.h>
#include<string.h>
int main()
{
    char name1[50]="";
    printf("enter the name:");
    scanf("%s",&name1);
    int len=strlen(name1);
    char name2[len];
    for(int i=len-1,j=0;i>=0;i--,j++){
        name2[j]=name1[i];
}
name2[len]='\0';
printf("%s",name2);
return 0;
}