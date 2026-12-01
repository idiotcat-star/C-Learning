#include <stdio.h>

int main(){
int i,j=2,flag=0;
scanf("%d",&i);
if(i>1)
do
   {
    
        if(i%j==0)
        {
            flag=1;
            break;
        }
        j++;
    }
    while(j<i);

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