#include <stdio.h>

void change(int x){
    x=100;
}
int main(){
    int a=10;
    change(a);
    printf("%d",a);
    return 0;
}
// this result will be 10 change function only copies the target the change function got a 
//copy of x=100 but it never got the address to store it to storre eit we need a pointer and adress