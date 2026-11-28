#include <stdio.h>
int main(){
    float num1;
    float num2;
    char cal;
    char opr;
    printf("Want to use calculator?(Y/N): \n");
    scanf("%c",&cal);
    if(cal=='n'||cal=='N'){
        printf("\nThankyou!!\n");
    }
    else if(cal=='y'||cal=='Y'){
        printf("Choose an operator (+,-,*,/) :\n");
        scanf(" %c",&opr);

        printf("Enter the value of Number 1:");
        scanf("%f",&num1);
        printf("\nEnter the value of Number 2:");
        scanf("%f",&num2);
        switch(opr){
            case '+':
            float sum;
            sum=num1+num2;
            printf("\n Addition of two numbers is: %f",sum);
            break;
            case '-':
            float sub;
            sub=num1-num2;
            printf("\n Subtraction of two numbers is: %f",sub);
            break;
            case '*':
            float mul;
            mul=num1*num2;
            printf("\n Multiplication of two numbers is: %f",mul);
            break;
            case '/':
            float div;
            if(num2==0){
                printf("\n Division by zero is not possible!");
            }
            else{
                div=num1/num2;
                printf("\n Division of two numbers is: %f",div);
                break;
            }
            default:
            printf("\n Invalid operator entered!");
        }
    }
    else{
        printf("Invalid input!");
    }
    printf("\n Thankyou!");
    return 0;
}