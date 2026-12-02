#include <stdio.h>

int main(){
    int i,n=0;

    for(i=1;i<=10;i++)
    {
       n=n+8*i;
    }
    printf("the sum is %d\n",n);
    return 0;
}