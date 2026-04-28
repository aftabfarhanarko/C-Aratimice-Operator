#include<stdio.h>

int main(){
    double a , b, c, d,x1,x2;

    printf("Enter your number a : ");
    scanf("%lf",&a);

    printf("Enter your number b : ");
    scanf("%lf",&b);

    printf("Enter your number c : ");
    scanf("%lf",&c);

    d = sqrt(b*b-4*a*c);

    x1 = (-b+d)/2*a;
    x2 = (-b-b)/2*a;

    printf("Enter The First Answare : %lf\n",x1);

    printf("Enter The Secand Answare : %lf\n",x2);

    return 0;
}