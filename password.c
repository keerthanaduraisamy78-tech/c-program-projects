
#include <stdio.h>
#include<unistd.h>

void main()
{
    int default_pass=12345,user_pass=0,count=5;
    while(1){
        printf("enter the  user_pass");
        scanf("%d",&user_pass);
        if(user_pass== default_pass){
            printf("welcome to phone!!!\n");
            return;
            
            
        }
        else{
            count--;
            if(count==0){
                printf("wait for 5 sec");
                sleep (5);
                continue;
                }
                printf("wrong pass %d attempt left try again later \n",count);
                
            }
                
        }
        
    }


