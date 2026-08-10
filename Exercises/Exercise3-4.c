/* Exercise 3-4. Modify the last example in the chapter that implemented a calculator so that the user is
given the option to enter y or Y to carry out another calculation and n or N to end the program. (Note:
You’ll have to use a goto statement for this here, but you’ll learn a better way of doing this in the next
chapter.) */
#include<stdio.h>
#include<ctype.h>
int main() {
    double number1 = 0.0;
    double number2 = 0.0;
    char operation = 0;
    char choice=0;
    loop:
    printf("\nEnter a calculation\n");
    scanf("%lf %c %lf", &number1, &operation, &number2);
    switch (operation)
        {
        case '+':
            printf("=%lf\n",number1+number2);
            break;

        case '-':
            printf("=%lf\n",number1-number2);
            break;

        case '*':
            printf("=%lf\n",number1*number2);
            break;

        case '/':
            if (number2 == 0)
                printf("\nDivision by zero error.\n");
            else
                printf("=%lf\n",number1/number2);
                break;

        case '%':
            if ((long)number2 == 0)
                printf("\nDivision by zero error.\n");
            else
                printf("=%ld\n",(long)number1%(long)number2);
            break;

        default:
        printf("\n\nIllegal operation!\n");
            break;
        }
        printf("\nDo you want to carry out another calculation? y or n: ");
        scanf(" %c",&choice);
        if (tolower(choice)=='y')
        goto loop;
        
    return 0;
    }