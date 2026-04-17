#include<stdio.h>
int main ()
{
     int N;
     int X;
     int V;
     scanf("%d",&N);
     scanf("%d",&X);
     scanf("%d",&V);
     int A[N];
     for (int i=0;i<N;i++){
        scanf("%d",&A[i]);
     }
     A[X]=V;
     for(int i=N-1;i>0;i--){
        printf("%d",A[i]);
     }
    return 0;
   
}   