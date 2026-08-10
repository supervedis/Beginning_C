/* Exercise 4-1. Write a program that will generate a multiplication table of a size entered by the user. A
table of size 4, for instance, would have four rows and four columns. The rows and columns would be
labeled from 1 to 4. Each cell in the table will contain the product of the corresponding row and column
numbers, so the value in the position corresponding to the third row and the fourth column would
contain 12. */

#include<stdio.h>
int main(){
    unsigned int size=0;
    printf("Enter the size of the multipication table:");
    scanf("%d",&size);
    printf("%3s","X");
    for (unsigned int i = 1; i <= size; i++){
        if (i>1){
        printf("%4d",i);
        continue;
        }
        
    printf("%2d",i);
    }
    
    for (unsigned int i = 1; i <= size; i++)
    {
        printf("\n%d",i);
        for (size_t j = 1; j <= size; j++)
        {
            printf("%4d",i*j);
        }
    }
    
    printf("\n");
    return 0;
}