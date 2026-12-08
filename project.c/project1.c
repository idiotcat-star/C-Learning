#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
    int a;
   srand(time(0));
   int random=rand()%1000 +1;
   printf("enter a number moti\n");
   scanf("%d",&a);
  
    while(a != random){
      
        if(a<random)
        {
            printf("lol short like you :)\n");
        }
      
       
        else if(a>random)
        {
            printf("shorter than that moti :)\n");
        }
        printf("enter another number moti:)\n");
        scanf("%d",&a);
    }
     printf("good boi\n");
  
    return 0;
}