//Write a program that calculates the ares of a triangle

#include<stdio.h>
int main(){
    float base, hight,area;
    printf("Base : ");
    scanf("%f",&base);

    printf("Hight :  ");
    scanf("%f",&hight);

   area = (float)1/2*base*hight;


   printf("The tringle Area is : %.2f",area);

 return 0;

}