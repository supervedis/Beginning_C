/* Exercise 8-1. Define a function that will calculate the average of an arbitrary number
of floating-point values that are passed to the function in an array. Demonstrate the
operation of this function by implementing a program that will accept an arbitrary number
of values entered from the keyboard and output the average. */
#include<stdio.h>
#include<stdlib.h>
#define CAP_INCR 3
#define CAPACITY 5
int count = 0;

float* read_floats(){
    printf("Enter an arbitrary number of float numbers.\n");
    int capacity = CAPACITY;
    float* numbers = malloc(CAPACITY*sizeof(float));
    char choice = 'n';
    do
    {
        if(count==capacity){
            capacity += CAP_INCR;
            numbers = realloc(numbers,capacity*sizeof(float));
            if (!numbers)
            {
                printf("Problem trying to allocate space. Exiting...\n");
                exit(1);
            }
        }
        scanf("%f",&numbers[count++]);
        printf("To continue press y, press n to quit: ");
        scanf(" %c",&choice);
    } while (choice=='y');
    return numbers;
}

float float_average(float* numbers){
    float average, sum=0.0;
    for (size_t i = 0; i < count; i++)
    {
        sum += numbers[i];
    }
   //average = sum/count;
    return sum/count;
}
int main(){
    float* numbers = read_floats();
    float average = float_average(numbers);
    printf("The average of: ");
    for (size_t i = 0; i < count; i++)
    {
        printf(" %.2f ",numbers[i]);
    }
    printf(" is %.2f\n",average);
    return 0;
}