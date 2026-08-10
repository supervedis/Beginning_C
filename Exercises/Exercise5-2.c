/*
Exercise 5-2. Define an array, data, with 100 elements of type double. Write a loop that will store the
following sequence of values in corresponding elements of the array:
1/(2*3*4)  1/(4*5*6)  1/(6*7*8) … up to 1/(200*201*202)
Write another loop that will calculate the following:
data[0] - data[1] + data[2] - data[3] + … -data[99]
Multiply the result of this by 4.0, add 3.0, and output the final result. Do you recognize the value
you get?
*/
#include<stdio.h>
#define SIZE 100
int main(){
    //define a 100 elements array of type double
    double data[SIZE];
    //Write a loop that will store the following sequence of values in corresponding elements of the array:
    //1/(2*3*4)  1/(4*5*6)  1/(6*7*8) … up to 1/(200*201*202)
    double value = 0.0;
    for (size_t i = 0, j = 2; i < SIZE; i++, j+=2)
    {
        value = 1/((j*(j+1)*(j+2))*1.0);
        data[i] = value;
    }
    
    //Write another loop that will calculate the following:
    //data[0] - data[1] + data[2] - data[3] + … -data[99]
    double sum_of_diff_of_data=0.0;
    for (size_t i = 0; i < SIZE; i+=2)
    {
        sum_of_diff_of_data += (data[i]-data[i+1]);
    }
    
    //Multiply the result of this by 4.0, add 3.0, and output the final result. 
    //Do you recognize the value you get?
    double result = sum_of_diff_of_data*4.0+3.0;
    printf("Result: %lf\n",result);
    return 0;
}