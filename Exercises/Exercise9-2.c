/* Exercise 9-2. Implement functions with the following prototypes:
double add(double a, double b);        // Returns a+b
double subtract(double a, double b);   // Returns a-b
double multiply(double a, double b);   // Returns a*b
double array_op(double array[], size_t size, double (*pfun)(double,double));
The parameters for the array_op() function are the array to be operated on, the number of elements
in the array, and a pointer to a function defining the operation to be applied between successive
elements. The array_op() function should be implemented so that when the subtract() function
is passed as the third argument, the function combines the elements with alternating signs. So for
an array with four elements, x1, x2, x3, and x4, it computes the value of x1 - x2 + x3 - x4. To
multiply, it will just be the product of the elements, x1 × x2 × x3 × x4, for example.
Demonstrate the operation of these functions with a suitable version of main(). */

#include<stdio.h>

double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double array_op(double array[], size_t size, double (*pfun)(double,double));
int main(){
    double array[] = {1.0,2.0,3.0,4.0,5.0};
    size_t size = sizeof array/ sizeof array[0];
    printf("1.0 + 2.0 + 3.0 + 4.0 + 5.0 = %.2f\n", array_op(array,size,subtract));
    return 0;
}

double add(double a, double b){
    return a+b;
}

double multiply(double a, double b){
    return a*b;
}

double subtract(double a, double b){
    return a-b;
}

double array_op(double array[], size_t size, double (*pfun)(double, double)){
    double accumulator = array[0];
    for (size_t i = 1; i < size; i++)
    {
     accumulator = pfun(array[i], accumulator);   
    }
    return accumulator;
}