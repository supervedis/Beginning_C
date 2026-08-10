/* Exercise 9-1. A function with the prototype
double power(double x, int n);
should calculate and return the value of xn. That is, the expression power(5.0, 4) will evaluate 5.0
* 5.0 * 5.0 * 5.0, which will result in the value 625.0
Implement the power() function as a recursive function (so it should call itself) and demonstrate its
operation with a suitable version of main(). */

#include<stdio.h>

double power(double,int);

int main(){
    printf("5^4 = %lf\n",power(5.0,4));
    return 0;
}

double power(double x, int n){
    if(n==0) return 1;
    return x * power(x,n-1);
}