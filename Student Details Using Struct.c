#include <stdio.h>
#include<string.h>
    struct Student{
     char name[100];
     int age;
     float mark;
    };
    void main(){
        int n=5;
        struct Student s[n];
        for(int i=0;i<n;i++){
            printf("enter student %d details:",i+1);
            scanf("%s",&s[i].name);
            getchar();
            scanf("%d",&s[i].age);
        }
        for(int i=0;i<n;i++){
        
        printf("student %d details %s %d",i+1,s[i].name,s[i].age);
    }
    }