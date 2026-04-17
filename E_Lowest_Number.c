#include<stdio.h>
#include <limits.h>>
int main ()
{
     int n; 
     int min= INT_MAX;
     int min_index; 
     scanf("%d",&n);
     int A[n];
     for(int i=0;i<n;i++){
        scanf("%d",&A[i]);
    if(A[i]<min){
            min=A[i];
            min_index=i+1; }}
   
      
printf("%d %d",min,min_index);
     
    return 0;
   
}   