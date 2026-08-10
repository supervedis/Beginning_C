/**
 * Exercise 5-4. Define a two-dimensional array, data[11][5], of type double. Initialize the elements
in the first column with values from 2.0 to 3.0 inclusive in steps of 0.1. If the first element in a row has
value x, populate the remaining elements in each row with the values 1/x, x2, x3, and x4. Output the
values in the array with each row on a separate line and with a heading for each column.
 */
#include<stdio.h>
//#include<math.h>
#define ROW 11
#define COL 5
double power(double,int);
int main(){
    //Define a two-dimensional array, data[11][5], of type double.
    double data[ROW][COL];
    double seed=2.0;
    double increment = 0.1;
    double MAX_SEED = 3.1;
    double base=0.0;
    //Initialize the elements in the first column with values from 2.0 to 3.0 inclusive in steps of 0.1.
    for (size_t i = 0; i < ROW && seed < MAX_SEED; i++,seed+=increment)
    {
        for (size_t j = 0; j < COL; j++)
        {
            if(j==0){
            data[i][j]=seed;
            continue;
            }
           //If the first element in a row has value x, populate the remaining elements in each row with the values 1/x, x2, x3, and x4.
           data[i][j]=1/(power(seed,j));
        }
        
    }

    //Output the values in the array with each row on a separate line and with a heading for each column.
    for (size_t i = 0; i < ROW; i++)
    {
        for (size_t j = 0; j < COL; j++)
        {
            printf("%.2lf  ",data[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}

double power(double x, int y){
    if (y==0)
      return 1;
    else
      return x*power(x,y-1);
}