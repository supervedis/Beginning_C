/* Write a program that will read a series of temperature recordings as floating-point
values for an arbitrary number of days, in which six recordings are made per day. The temperature
readings should be stored in memory that’s allocated dynamically and that’s the exact amount of
memory required to store for the number of temperature values that are entered. Calculate the average
temperature per day for all days entered. Output the recordings for each day together with the average
on a single line with one decimal place after the point. */

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#define RECORDINGS_PER_DAY 6
#define CAPACITY_INCR 3
int main()
{
    int capacity = 0;
    int count = 0;
    float *day_recordings;
    float **temperatures;
    float *temp = NULL;
    float *average = NULL;
    float sum = 0.0;
    char choice;
    printf("Enter a series of temperature recordings as floating point values with six temperatures per day.\n");
    // input temps
    for (;;)
    {
        printf("DAY %d recordings:", count + 1);
        if (count == capacity)
        {
            capacity += CAPACITY_INCR;
            temperatures = realloc(temperatures, capacity * sizeof(float *));
            if (!temperatures)
            {
                printf("Error while allocating space.\n");
                return 1;
            }
        }

        *(temperatures + count) = malloc(RECORDINGS_PER_DAY * sizeof(float));

        for (size_t i = 0; i < RECORDINGS_PER_DAY; i++)
            scanf("%f", *(temperatures + count) + i);

        count++;

        printf("Do you wish to continue? Answer with N to stop and Y to continue.\n");
        scanf(" %c", &choice);
        printf("%c\n", choice);
        if (choice == 'n' || choice == 'N')
            break;
        else
            continue;
    }

    // calculate average
    average = malloc(count * sizeof(float));
    for (size_t i = 0; i < count; i++)
    {
        temp = *(temperatures + i);
        for (size_t j = 0; j < RECORDINGS_PER_DAY; j++)
        {
            sum += *(temp + j);
        }
        *(average + i) = sum / 6.0;
        sum = 0.0;
        temp = NULL;
    }

    // output temps
    for (size_t i = 0; i < count; i++)
    {
        temp = *(temperatures + i);
        printf("Day %d: ", i + 1);
        for (size_t j = 0; j < RECORDINGS_PER_DAY; j++)
        {
            printf("%.2f ", *(temp + j));
        }
        printf(" | Avg:%.2f \n", *(average + i));
        free(*(temperatures + i));
        temp = NULL;
    }
    free(temperatures);
    return 0;
}
