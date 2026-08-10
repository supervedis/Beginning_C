/* Exercise 6-1. Write a program that will prompt for and read a positive integer less than 1,000 from the
keyboard and then create and output a string that is the value of the integer in words. For example, if
941 is entered, the program will create the string "Nine hundred and forty one". */

// Cases: 1. number < 11
//        2. number > 10 && number < 20
//        3. number >= 20 and number < 100
//        4. number >= 100 and number < 1000
// Create a string array holding numbers from one to ten call it one_to_ten
// Create another array to hold numbers eleven to nineteen call it elev_to_nineteen
// Create another array to hold numbers twenty, thirty, forty, fifty...ninety call it twenty_to_ninety
// get the count of digits in the number
// extract individual digits and index the appropriate arrays using the digit.

#include<stdio.h>
#include<stdbool.h>
#include<ctype.h>
#include<string.h>
int main() {
    char one_to_ten[][6] = { "one","two","three","four","five","six","seven","eight","nine","ten" };
    char elev_to_nineteen[][9] = { "eleven","twelve","thirteen","fourteen","fifteen","sisxteen","seventeen","eighteen","nineteen" };
    char twenty_to_ninety[][8] = { "twenty","thirty","forty","fifty","sixty","seventy","eighty","ninety" };

    int number = 0;
    char* number_str;
    printf("Enter an positive integer less than 1000: ");
    scanf("%d", &number);
    if (number == 10)
        number_str = one_to_ten[number - 1];
    else if (number < 10)
        number_str = one_to_ten[number - 1];
    else if (number > 10 && number < 20) {
        int index = number % 10;
        number_str = elev_to_nineteen[index - 1];
        }
    else if (number > 19 && number < 100) {
        int tens = number / 10;
        number_str = twenty_to_ninety[tens - 2];
        int ones = 0;
        if (number % 10)
            {
            strcat(number_str, " ");
            ones = number % 10;
            strcat(number_str, one_to_ten[ones - 1]);
            }
        }
    else if(number > 99){
        int hundreds = number/100;
        number_str = one_to_ten[hundreds-1];
        strcat(number_str," hundred");
        int tens = 0;
        int ones = 0;
        if (number%100)
        {
            tens = (number%100)/10;
            strcat(number_str," and ");
            strncat(number_str,twenty_to_ninety[tens-2],30);
            if ((number%100)%10)
            {
                ones = (number%100)%10;
                strcat(number_str," ");
                strcat(number_str,one_to_ten[ones-1]);
                strcat(number_str,".");
            }
            
        }
        
    }
    number_str[0] = toupper(number_str[0]);
    printf("%s\n", number_str);

    return 0;
    }