#include <stdio.h>

int factorial(int x);

int factorial(int x){
if(x==1 || x==0){
    return 1;
}
  return factorial(x-1)*x;
}

int main(){
    int d;
    scanf("%d",&d);
    printf("the factorial  of %d is %d",d,factorial(d));
    return 0;
}