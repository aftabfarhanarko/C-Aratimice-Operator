#include<stdio.h>

int main(){
    int num1, num2,sum;
    float avge;
    printf("Enter Your First Number : ");
    scanf("%d",&num1);
    printf("Enter Your Secand Number : ");
    scanf("%d",&num2);

    sum = num1 + num2;
    printf("The Answear is : %d\n",sum);

     avge = (float)sum/2;//Type Chaisting
     printf("The Answear is : %.2d",avge);
    return 0;
}