/* Exercise 4-3. Extend the previous program to output the appropriate name, such as “newline,” “space,”
“tab,” and so on, for each whitespace character. */
#include<stdio.h>
#include<ctype.h>
int main(){
    printf("%s%s%s\n","Character code","          ","Symbol");
    for (size_t i = 0; i <= 127; i++)
    {
        printf("%s%d","      ",i);
        if (isgraph(i))
        {
            printf("%15c\n",i);
            continue;
        }

        if(isspace(i)){
            switch ((unsigned char)i)
            {
            case ' ':
                printf("%19s","space");
                break;
            case '\n':
                printf("%19s","newline");
                break;
            case '\t':
                printf("%19s","tab");
                break;
            case '\f':
                printf("%19s","form feed");
                break;
            case '\r':
                printf("%40s","carriage return");
                break;
            case '\v':
                printf("%19s","vertical tab");
                break;
            default:
                break;
            }
        }
        printf("\n");
    }
    
    return 0;
}