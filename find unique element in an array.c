
#include <stdio.h>

void main()
{
int arr[]={1,2,3,1,5};
int len=sizeof(arr)/sizeof(arr[0]);
for(int i=0;i<len;i++){
  int f=0;
  for(int j=0;j<len;j++){
    if(arr[i]==arr[j]){
       f++;
}
}
if(f==1)
    printf("%d",arr[i]);
}
}
