/*
Exercise 5-1. Write a program that will read five values of type double from the keyboard and store
them in an array. Calculate the reciprocal of each value (the reciprocal of value x is 1.0/x) and store
it in a separate array. Output the values of the reciprocals and calculate and output the sum of the
reciprocals.
*/
#include<stdio.h>
#define SIZE 5
int main(){
//Read double values from keyboard
 //declare double array
 double values[SIZE];
 double reciprocals[SIZE];
 printf("Enter a series of five doubles.\n");
 for (size_t i = 0; i < SIZE; i++)
 {
    printf("%d. ",i+1);
    //Store in array
    scanf("%lf",&values[i]);
 }
 
//Calculate the reciprocal of every value in the array and store them in a separate array
 double sum_of_reciprocals = 0.0;
 for (size_t i = 0; i < SIZE; i++)
 {
    reciprocals[i] = 1/values[i];
   //Output the values of the reciprocal
    printf("%d. %f\n",i+1,reciprocals[i]);
    sum_of_reciprocals+=reciprocals[i];
 }

//Calcualte and output the sum of the reciprocals
printf("Sum of reciprocals = %lf\n",sum_of_reciprocals);
return 0;
}