#include<stdio.h>
//SUN,SUB,DIVI,MULTI,MODULES,,SOB AECK SATA 
 int main(){
    int num1,num2,result;
    printf("Enter your first number : ");
    scanf("%d",&num1);

    printf("Enter your secand number : ");
    scanf("%d",&num2);

    result = num1 + num2;
    printf("The sumation is : %d\n",result);


    result = num1 - num2;
    printf("The subtione is : %d\n",result);


    result = num1 * num2;
    printf("The multipulation  is : %d\n",result);

    result = num1 / num2;
    printf("The divition is : %d\n",result);

    result = num1 % num2;
    printf("The modules is : %d\n",result);

    return 0;


 }