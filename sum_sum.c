#include<stdio.h>
int main ()
{
     int N;
      int v;
      int positive_sum=0;
      int negative_sum=0;
    
      scanf("%d",&N);
     
      for(int i=1;i<=N;i++){
       scanf("%d",&v);
       if(v>0){
           positive_sum= positive_sum+v;
        }
        else{
            negative_sum=negative_sum+v;
        }
     }
    
     printf("%d %d",positive_sum,negative_sum);
    return 0;
   
}   