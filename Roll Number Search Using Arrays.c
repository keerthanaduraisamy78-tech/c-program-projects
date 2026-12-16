
#include<stdio.h>
void main()
 {
     printf("Enter Students Count:");
     int n;
     scanf("%d",&n);
     int arr[n];
     printf("Enter Register Number to Register:");
     for(int i=0;i<n;i++){
     scanf("%d",&arr[n]);
 }
 printf("Enter Roll Number to Search:");
 int target,flag=0;
 scanf("%d",&target);
 for(int i=0;i<n;i++){
      if(target==arr[i]){
          flag=1;
          break;
      }
 }
 if(flag==1){
     printf("Roll Number Already Registered");
    
 }else{
     printf("Not Registered ");
 }
 }
 
