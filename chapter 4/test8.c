#include <stdio.h>

int main(){
    int i,j,flag=0;
    
    scanf("%d",&i);

    for(j=2;j<i;j++)
    {
        if(i%j==0)
        {
            flag=1;
            break;
        }
    }
    if(i>1 && flag==0)
    {
        printf("its a prime number");
    }
    else
    {
        printf("its not a prime number");
    }
    return 0;
}