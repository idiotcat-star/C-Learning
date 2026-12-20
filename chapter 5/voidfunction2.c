#include <stdio.h>

void change(int *x){
    *x=100;
}
int main(){
    int a=10;
    change(&a);
    printf("%d",a);
    return 0;
}
// now the result will be 100 because we passed the address of a to the change function and it changed the value at that address