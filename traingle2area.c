#include<stdio.h>

int main(){
    float length,width,area;

    printf("Enter The Length : ");
    scanf("%f",&length);
     printf("Enter The Width : ");
    scanf("%f",&width);
    
    area = length * width;

    printf("The taringle area : %.2f\n",area);
}