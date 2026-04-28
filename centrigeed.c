#include<stdio.h>

//f = (c*1.8)+32

int main(){
    float c,f;
    printf("Enter Centrigred : ");
    scanf("%f",&c);

    f = (c * 1.8) + 32;

    printf("Centrigred : %.2f\n",f);
    return 0;

}
