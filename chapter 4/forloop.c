#include <stdio.h>

int main(){
    int a,shortest;

    scanf("%d",&a);
    shortest=a;

    for(int i=1;i<=7;i+=2)
    {
        scanf("%d",&a);
      
        if(a<shortest)
        {
           shortest=a;
        }
    } 
    
    printf("the shortest number is %d\n",shortest);
    return 0;
}