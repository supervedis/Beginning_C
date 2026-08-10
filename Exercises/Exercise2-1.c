/**
 * Exercise 2-1. Write a program that prompts the user to enter a distance in inches and then outputs that
 * distance in yards, feet, and inches. (For those unfamiliar with imperial units, there are 12 inches in a
 * foot and 3 feet in a yard.)
 */
#include<stdio.h>
int main() {
    const int INCHES_IN_A_FOOT = 12;
    const int FEET_IN_A_YARD = 3;
    const int INCHES_IN_YARD = 36;
    int input_dist_in_inches, dis_in_feet, dis_in_yards, dist_in_inches;
    printf("Enter distance in inches:");
    scanf("%d", &input_dist_in_inches);
    dis_in_yards = input_dist_in_inches / INCHES_IN_YARD;
    dis_in_feet = (input_dist_in_inches % INCHES_IN_YARD) / INCHES_IN_A_FOOT;
    dist_in_inches = (input_dist_in_inches % INCHES_IN_YARD) % INCHES_IN_A_FOOT;

    printf("%d inches in Yards => %d\n\t\tin feets => %d\n\t\tin inches => %d\n", input_dist_in_inches, dis_in_yards, dis_in_feet, dist_in_inches);
    return 0;
    }