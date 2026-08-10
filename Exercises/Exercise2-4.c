/**
 * Exercise 2-4. Write a program that prompts for the user’s weekly pay in dollars and the hours worked
 * to be entered through the keyboard as floating-point values. The program should then calculate and
 * output the average pay per hour in the following form:
 * Your average hourly pay rate is 7 dollars and 54 cents.
 */

#include<stdio.h>
int main() {
    //declare variable to hold weekly pay in dollars
    double weekly_pay_in_dollars = 0.0;
    //declare variable to hold the hours worked
    float hours_worked = 0.0f;
    int pay_per_hour_dollars = 0;
    int pay_per_hour_cents = 0;
    printf("Enter the weekly pay in dollars: ");
    scanf("%lf", &weekly_pay_in_dollars);
    printf("            ...and hours worked: ");
    scanf("%f", &hours_worked);
    //divide weekly_pay_in_dollars/hours_worked to get dollars paid per hour
    pay_per_hour_dollars = weekly_pay_in_dollars / hours_worked;
    //weekly_pay_in_dollars%hours_worked to get the cents per hour
    pay_per_hour_cents = (int)weekly_pay_in_dollars % (int)hours_worked;
    printf("Your average hourly pay rate is %d dollars and %d cents.\n", pay_per_hour_dollars, pay_per_hour_cents);
    return 0;
    }