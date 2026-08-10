/* Exercise 4-2. Write a program that will output the printable characters for character code values from
0 to 127. Output each character code along with its symbol with two characters to a line. Make sure
the columns are aligned. (Hint: You can use the isgraph() function that’s declared in ctype.h to
determine when a character is printable.) */
#include<stdio.h>
#include<ctype.h>
int main(){
    printf("%s%10s\n","Character code","Symbol");
    for (size_t i = 0; i <= 127; i++)
    {
        printf("%6d",i);
        if (isgraph(i))
        {
            printf("%15c\n",i);
            continue;
        }
        printf("\n");
    }
    
    return 0;
}