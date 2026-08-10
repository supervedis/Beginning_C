/* Exercise 4-6. Calculate number Pi by using the Leibniz formula.
The summation operator (∑ sigma) is practically a loop; Leibniz's Pi formula is an iteration from 1 to
~INF. Thus, we can reinforce the loop/iteration concept discussed in this chapter by implementing it:
So Leibniz’s formula
∞
( −1)
k
π
∑ 2k + 1 = 4
i =0
becomes
1 1 1 1 1
π
− + − + −… =
1 3 5 7 9
4
This formula has low convergence rate; then please use at least 500,000 iterations to have an accurate
Pi approximation. (James Gregory independently discovered this formula.) */
#include<stdio.h>
#include<math.h>
int main(){
    unsigned int iterations;
    double leibniz_pi;
    printf("Enter the number of iterations: ");
    scanf("%d",&iterations);
    for (size_t i = 0; i <= iterations; i++)
    {
        sin(6);
        leibniz_pi += pow((double)-1,(double)i/(2*i+1));
    }
     printf("Value for pi: %d\n",leibniz_pi);
    return 0;
}