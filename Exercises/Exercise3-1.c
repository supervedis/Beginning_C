/* Exercise 3-1. Write a program that will first allow a user to choose one of two options:
1.Convert a temperature from degrees Celsius to degrees Fahrenheit.
2.Convert a temperature from degrees Fahrenheit to degrees Celsius.
The program should then prompt for the temperature value to be entered and output the new value that
results from the conversion. To convert from Celsius to Fahrenheit, you can multiply the value by 1.8 and
then add 32. To convert from Fahrenheit to Celsius, you can subtract 32 from the value, then multiply by
5, and divide the result by 9. */

#include<stdio.h>
int main() {
    const float C_TO_F = 1.8F;
    float celsius = 0.0f;
    float fah = 0.0f;
    float temperature;
    int option;
    //Display options
    printf("\n1.Convert a temperature from degrees Celsius to degrees Fahrenheit.");
    printf("\n2.Convert a temperature from degrees Fahrenheit to degrees Celsius.");
    printf("\nChoose option 1 or 2:");
    //Prompt for option and assign it to double variable
    scanf("%d",&option);
    //prompt for the temperature value and assign it to temperature
    printf("\t...temperature:");
    scanf("%f",&temperature);
    //calculate temp from Celsius to Fah
    fah = (temperature*C_TO_F)+32;
    //Calculate temp from Fah to Celsius
    celsius = ((temperature-32)*5)/9.0;
    printf("%.1f degrees %s is %.1f degrees %s.\n",temperature, option==1?"Celsius":"Fahreinheit",
    option==1?fah:celsius,option==1?"Fahreinheit":"Celsius");
    return 0;
    }