#include<stdio.h>

  
   int sum(int x,int y){
     return x + y;
   }
   int sub(int x  , int y){
    return x - y;
   }
   int malti(int x, int y){
    return x * y;
   }
   int div(int x, int y){
    return x / y;
   }
   int modules(int x , int y){
    return x % y;
   }



 int main(){
   int num_one,num_tow;
   char operation;

    printf("Enter your first Number : ");
    scanf("%d",&num_one);
    printf("Enter your Secand Number : ");
    scanf("%d",&num_tow);

    printf("Enter Your Aromitick Operation (+,-,*,/,%%) : ");
    scanf(" %c",&operation);

    int result =0;

    if(operation == '+'){
      result = sum(num_one,num_tow);
    }else if(operation == '-'){
      result = sub (num_one,num_tow);
    }else if(operation == '*'){
      result = malti(num_one,num_tow);
    }else if(operation == '/'){
      if(num_tow == 0){
        printf("Division by zero is not allowes!\n");
        return 1;
      }
      result= div(num_one,num_tow);
    }else if(operation == '%'){
      if (num_tow == 0) {
            printf("Modulo by zero is not allowed!\n");
            return 1;
        }
       result = modules(num_one,num_tow);
    }
    
    else{
      printf("Invalide operation!\n");
      return 1;
    }



    printf("Result is : %d",result);
    
    return 0;

}