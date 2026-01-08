//amicable Pair
#include<stdio.h>
int main(){
    int a,b,c,d;
    scanf("%d %d",&a,&b);
    
    for(int i=0;i<=a/2;i++){
        if(i%a==0)
          c+=i;
    }
     for(int i=0;i<=b/2;i++){
        if(i%b==0)
          d+=i;
     }
     if(a==d && b==c){
         printf(" Amicable Pair");
     }
     else {
         printf("Not Amicable Pair");
     }
}


/* using recursion
#include <stdio.h>

int sumOfDivisors(int n) {
    int sum = 0;
    for(int i = 1; i < n; i++) {
        if(n % i == 0)
            sum += i;
    }
    return sum;
}

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if(sumOfDivisors(a) == b && sumOfDivisors(b) == a)
        printf("Amicable Pair");
    else
        printf("Not Amicable");

    return 0;
}
    */
