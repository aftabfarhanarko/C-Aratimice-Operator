#include<stdio.h>

int main(){

    float raduis,area,PI=3.1416;
    printf("Enter Your Raduise : ");
    scanf("%f",&raduis);

    area = PI * raduis * raduis;

    printf("Area of traingle Of : %.2f\n",area);
}