
#include <stdio.h>
void main(){
    int arr[]={7,2,3,5,1};
    int l=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<l;i++){
        for(int j=i+1;j<l;j++){
            if(arr[i]<arr[j]){
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
for(int i=0;i<l;i++){
    printf("%d ",arr[i]);
}
}