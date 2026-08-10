/* Exercise 7-1. Write a program to calculate the average for an arbitrary number of floating-point values
that are entered from the keyboard. Store all values in memory that’s allocated dynamically before
calculating and displaying the average. The user shouldn’t be required to specify in advance how many
values there will be. */

//declare constants to hold the size of the buffer and an increment value once the block of allocated memory is full.
//allocate a block of memory on the heap to hold the input from the user.
//loop until on a new line is entered to terminat the loop and stop taking input from the user
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<string.h>
#define BUFFER_CAPACITY 256
#define MEMORY_SIZE 5
#define INCREMENT 3

int main(){
    char buffer[BUFFER_CAPACITY];
    int capacity = 5;
    float* inputs = malloc(capacity*sizeof(float));
    int size=0;
    char* endptr = NULL;
    int buf_index = 0;
    int to_index = 0;
    int str_len = 0;
    float sum =0.0;
    float average = 0.0;
    printf("Enter floating-point values upto 2 decimal points to calculate the average."
        "\nPress enter on a newline to quit.\n");
    while (true)
    {
        fgets(buffer,BUFFER_CAPACITY,stdin);
        if (buffer[0]=='\n') break;
        str_len = strlen(buffer)-1;
        while (buf_index < str_len)
        {
            if(to_index == capacity){
                capacity += 3;
                inputs = realloc(inputs,capacity*sizeof(float));
            }
            *(inputs+to_index++) = strtod(buffer+buf_index, &endptr);
            buf_index = endptr-buffer;
        }
        buf_index = 0;
        
    }
    
    for (size_t i = 0; i < to_index; i++)
    {
        sum += *(inputs+i);       
    }
    
    average = sum/to_index;
    printf("Average: %f\n",average);
    free(inputs);
    return 0;
}