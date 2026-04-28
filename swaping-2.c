#include<stdio.h>

//Variable sara Swaping 

int main(){
    int num1 = 500,num2=235;

    num1 = num1 - num2;
    num2 = num1 + num2;
    num1 = num2 - num1;

    printf("The Number 1 is : %d\n",num1);

    printf("The Number 2 is : %d\n",num2);

    return 0;
}