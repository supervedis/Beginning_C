/**
 * Exercise 2-2. Write a program that prompts for input of the length and width of a room in feet and
 * inches and then calculates and outputs the floor area in square yards with two decimal places after the
 * decimal point.
 */
#include<stdio.h>
int main() {
    //declare constants
    const int INCHES_IN_A_FOOT = 12;
    const int FEET_IN_A_YARD = 3;
    const int INCHES_IN_YARD = 36;
    int length_in_feets;
    int length_in_inches;
    int width_in_feets;
    int width_in_inches;
    double length_in_yards;
    double width_in_yards;

    //prompt for length in feet 
    printf("Enter the length of the room in feets: ");
    scanf("%d", &length_in_feets);
    // ....then inches
    printf("\t...and inches.");
    scanf("%d", &length_in_inches);
    //prompt for width in feet
    printf("Enter the width of the room in feets: ");
    scanf("%d", &width_in_feets);
    // ....then inches
    printf("\t...and inches.");
    scanf("%d", &width_in_inches);

    //convert the length in yards
    length_in_yards = (length_in_feets + (length_in_inches / (double)INCHES_IN_A_FOOT)) / FEET_IN_A_YARD;
    //convert the width in yards
    width_in_yards = (width_in_feets + (width_in_inches / (double)INCHES_IN_A_FOOT)) / FEET_IN_A_YARD;
    printf("The area of the room in yards is: %.2f square yards.\n", length_in_yards * width_in_yards);
    return 0;
    }
