#include <stdio.h>
#include<stdlib.h>
#include<time.h>

void pass_reset(){
    int old_pass = 1234; 

    printf("enter your phone number\n");
    int ph_no;
    scanf("%d",&ph_no);
    srand(time(0));
    int otp=10000+rand()%9000;
    printf("OTP has sent to your ph_no\n");
    printf("%d is your otp\n",otp);
    printf("enter otp\n");
    int user_otp;
    scanf("%d",&user_otp);
    
    if(user_otp==otp){
       printf("enter new password\n");
       int user_pass;
       scanf("%d",&user_pass);

       
       if(user_pass == old_pass){
           printf("New password cannot be the same as old password! Try AGAIN\n");
           pass_reset();
           return;
       }

       old_pass = user_pass;
       printf("password reset successfully\n");
       return;
    } else{
        printf("wrong otp entered Try AGAIN\n");
        pass_reset();
    }
}
    
void main(){
    pass_reset();
}
