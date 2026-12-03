#include <stdio.h>

int main(){
    int i=1,n=0;

    while(i<=10)
    {
        n=n+8*i;
        i++;
    }
    printf("the sum is %d\n",n);
    return 0;
}