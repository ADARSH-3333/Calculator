#include <stdio.h>
int main(){
    float num1, num2, result;
    char operator;
    printf("Enter the first number: ");
    scanf("%f", &num1);
    printf("Select one operator [+,-,*,/}: ");
    scanf(" %c", &operator);
    printf("Enter the second number: ");
    scanf("%f", &num2);

    if(operator == '+'){
        result=num1+num2;
        printf("Your answer is: ");
        printf("%.2f", result);
    }else if (operator == '-'){
        result=num1-num2;
        printf("your answer is: ");
        printf("%.2f", result);
    }else if (operator == '*'){
        result=num1*num2;
        printf("your answer is: ");
        printf("%.2f", result);
    }else if (operator == '/'){
        if (num2==0){
            printf("syntax error(!!!!!!!\n");
        }else{
            result=num1/num2;
            printf("your answer is: ");
            printf("%.2f", result);
        }
    }else{
        printf("Select a valid operation!!!\n");
    }
    
    return 0;
    
}