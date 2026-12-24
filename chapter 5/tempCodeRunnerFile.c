#include <stdio.h>

float fehreneit(float celsius){
    float fehreneit=1.8*celsius+32;
    return fehreneit;
}
int main(){
    float celsius;
    scanf("%f",&celsius);
    printf("the feherenit of %f is %f",celsius,fehreneit(celsius));
    return 0;
}