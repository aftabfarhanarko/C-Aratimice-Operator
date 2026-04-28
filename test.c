#include<stdio.h>
/// double a ("%lf") dita hoy 
//sutro(sqrt(b*b-4*a*c))
int main(){
    double a, b,c,d,x1,x2;
    printf("Enter your number a : ");
    scanf("%lf",&a);

    printf("Enter your number b : ");
    scanf("%lf",&b);
 
    printf("Enter your number c : ");
    scanf("%lf",&c);
   
   d = sqrt(b*b-4*a*c);
   x1 = (-b+b)/2*a;
   x2 = (-b-b)/2*a;

   printf("The Answare x1 : %lf\n",x1);

   printf("The Answare x2 : %lf\n",x2);

   return 0;


}