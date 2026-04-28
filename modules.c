#include<stdio.h>
int main(){
    int num1,num2,sum;

    printf("Enter your first number : ");
    scanf("%d",&num1);

    printf("Enter your secand Number : ");
    scanf("%d",&num2);
    sum= num1 % num2;

    printf("The answear is : %d\n",sum);

    return 0;
}