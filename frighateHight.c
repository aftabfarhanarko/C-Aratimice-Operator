#include<stdio.h>

//Farneighate(F - 32)/1*8

int main(){
    float F,c;

    printf("Enter a Farn : ");
    scanf("%f",&F);

    c = (F - 32) / 1.8;

    printf("Farnight Centigrade : %.2f",c);

    return 0;
}