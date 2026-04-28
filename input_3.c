#include<stdio.h>

int main (){
    int num1,num2,num3,sum;
    float ARKO;
    printf("Enter your first number : ");
    scanf("%d",&num1);

    printf("Enter your sceand number : ");
    scanf("%d",&num2);

    printf("Enter your thiard number : ");
    scanf("%d",&num3);

    sum = num1 + num2 + num3;
   
      printf("The sum is : %d\n",sum);

    ARKO = (float)sum / 3;

      printf("The result is : %.2f\n",ARKO);

  
}