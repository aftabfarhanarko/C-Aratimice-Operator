#include<stdio.h>

//Swaping .. num=1 er value ta ke num = 2 ta neya jowa

int main(){
    int num1=50,num2=90,temp;
    

    temp = num1;
    num1 = num2;
    num2 = temp;

    printf("The Swaping is Number 1 : %d\n",num1);
    printf("The Swapinf is Number 2 : %d\n",num2);

    return 0;

}