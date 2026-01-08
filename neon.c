//neon number
#include<stdio.h>
int main(){
    int n,sum=0,dig;
    scanf("%d",&n);
     
     int sq=n*n;
     
     while(sq>0){
         dig=sq%10;
         sum+=dig;
         sq=sq/10;
     }
     if(sum==n)
       printf("neon number");
     else 
    printf("not a neon Number");
     
     
}