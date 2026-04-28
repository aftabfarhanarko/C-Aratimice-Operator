#include<stdio.h>

//Find the area of ​​a triangle with three number
//SQRT
//Double ("%lf")
//Float ("%f")
//Int ("%d")

int main (){
    double a , b, c, s, area;
    printf("Enter a first arem : ");
    scanf("%lf",&a);

    printf("Enter a secand arem : ");
    scanf("%lf",&b);

   
    printf("Enter a theard arem : ");
    scanf("%lf",&c);

    s = (a+b+c)/2;

    area = sqrt(s*(s-a)*(s-b)*(s-c));

    printf("The Trinagle Area : %.2lf",area);

    return 0;

}    