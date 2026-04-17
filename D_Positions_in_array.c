#include<stdio.h>
int main ()
{
     int n;
     scanf("%d",&n);
     int B[n];
     for(int i=0;i<n;i++){
        scanf("%d",&B[i]);
        if(B[i]<=10){
         printf("A[%d] = %d\n",i,B[i]);}
       
     }

    
    return 0;
   
}   