#include<stdio.h>
int main(){
    int M,N,a;
    scanf("%d%d",&M,&N);
    while(1<=M<=N<=16){
        a = M*N;
        if(a%2==0){
            printf("%d",a/2);
        }
        else{
            printf("%d",(a-1)/2);
        }
    break;}
   return 0; 
}