/**
 * Exercise 5-3. Write a program that will read five values from the keyboard and store them in an array
of type float with the name amounts. Create two arrays of five elements of type long with the
names dollars and cents. Store the whole number part of each value in the amounts array in the
corresponding element of dollars and the fractional part of the amount as a two-digit integer in
cents (e.g., 2.75 in amounts[1] would result in 2 being stored in dollars[1] and 75 being stored
in cents[1]). Output the values from the two arrays of type long as monetary amounts (e.g., $2.75).
 */
#include<stdio.h>
#define SIZE 5
int main(){
//Declare a float array of size 5
float amounts[SIZE];
//Read five values from the keyboard and store them in a float array
printf("Enter prices of five line items.\n");
for (size_t i = 0; i < SIZE; i++)
{
    printf("Item %d: Price: ",i+1);
    scanf("%f",&amounts[i]);
}

//Create a five elements long array to represent dollars and 
long dollars[SIZE];
for (size_t i = 0; i < SIZE; i++)
{
    dollars[i]=amounts[i];
}

//another five elements long array to represent cents
long cents[SIZE];
for (size_t i = 0; i < SIZE; i++)
{
    cents[i]=(amounts[i]-dollars[i])*100;
}

for (size_t i = 0; i < SIZE; i++)
{
    printf("Item: %d Amount: $%ld.%ld\n",i+1,dollars[i],cents[i]);
}

return 0;
}
