#include <stdio.h>

int main(){
    printf("WElCOME TO CALCULATOR\n");

    float num1 = 0;
    float num2 =0;
    char operation = '\0';
    float result = 0.0f ;

    //inputs
    printf("Enter your first number: ");
    while(1){
        if(scanf("%f", &num1) == 1){  
            break;
        }

        printf("Please Input a Valid Number: ");
        scanf("%*s");
    };

    printf("Enter your second number: ");
    while(1){
        if(scanf("%f", &num2) == 1){  
            break;
        }

        printf("Please Input a Valid Number: ");
        scanf("%*s");
    };

    printf("Enter your operation (+,*,-,/): ");
    while(1){
        if(scanf(" %c", &operation) == 1){  
            if (operation == '+' || operation == '-' || operation == '*' || operation == '/' ){ break;};
        }

        printf("Please Input a Valid Value (+,*,-,/): ");
        scanf("%*s");
    };


    //logic
    if(operation == '+'){
        result = num1 + num2;
    }else if(operation == '-'){
        result = num1 - num2;
    }else if(operation == '*'){
        result = num1 * num2;
    }else if(operation == '/'){
        if (num2 == 0){
            printf("Error, cannot divide by zero.");
            return 1;
        }
        result = num1 / num2;
    };

    if (result == (int)result){
        printf("%g %c %g = %.0f", num1, operation, num2, result );
    } else {
        printf("%g %c %g = %.2f", num1, operation, num2, result);
    }

    return 0;
}