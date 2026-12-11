
#include <stdio.h>

int main()
{
  int n1,n2,res;
  int choice;
  float r,pi=3.14;
  //printf("\nenter the numbers");
  //scanf("%d %d",&n1,&n2);
 
  printf("\n press 1 for add\n press 2 for sub\n press 3 for mul\n press 4 for div\n press 5 for finding area \n   ");
  printf("\nenter the choice:");
  scanf("%d",&choice);
  if(choice==1){
      printf("\nenter the numbers");
      scanf("%d %d",&n1,&n2);
      res=n1+n2;
      printf("sum=%d",res);
     
  }
  else if(choice==2){
      printf("\nenter the numbers");
      scanf("%d %d",&n1,&n2);
      res=n1-n2;
      printf("diff:%d",res);
    
  }
  else if(choice==3){
      printf("\nenter the numbers");
      scanf("%d %d",&n1,&n2);
      res=n1*n2;
      printf("mul:%d",res);
      
  }
  else if(choice==4){
      printf("\nenter the numbers");
      scanf("%d %d",&n1,&n2);
      res=n1/n2;
      printf("div:%d",res);
      
  }
  else if(choice==5){
      float area;
      printf("enter the radius:");
      scanf("%f",&r);
      area=pi*(r*r);
      printf("area of the circle:%f",area);
      
  }
  else{
      
      printf("invalid choice");
  }
  
    return 0;
}