#include <stdio.h>

int main(){
    int i=0;

    do
    {
        printf("%d",i);
        i++;

        if(i==5){
        break;
    }
    }
    while(i<100);
   
    return 0;
}