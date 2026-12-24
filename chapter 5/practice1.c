#include <stdio.h>

float mean(float x, float y, float z){
   float mean=(x+y+z)/3;
    return mean;
}
int main(){
    float a,b,c;
    scanf("%f",&a);
    scanf("%f",&b);
    scanf("%f",&c);
    printf("Mean: %f", mean(a, b, c));
    return 0;
}