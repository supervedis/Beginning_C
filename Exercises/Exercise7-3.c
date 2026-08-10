/* Write a program that will read a string from the keyboard and display it after removing all
spaces and punctuation characters. All operations should use pointers. */

#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>
#include<stdlib.h>
#define BUF_LEN 256
int main()
{
    int str_len = 0;
    char *str = NULL;
    char buffer[BUF_LEN];
    char *temp = NULL;
    char *str_stripped = NULL;
    printf("Enter a string to strip out spaces and punctuation characters.\n");
    temp = fgets(buffer, BUF_LEN, stdin);
    if (!temp)
    {
        printf("Error while reading string from keyboard.\n");
        return 1;
    }

    str_len = strlen(buffer);
    str = malloc(str_len * sizeof(char));
    strcpy(str, buffer);
    str_stripped = malloc(str_len * sizeof(char));
    int i=0,j = 0;
    for (; i < str_len; i++)
    {
        if (!(isspace(*(str + i))) && !(ispunct(*(str + i))))
        {
            *(str_stripped + j++) = str[i];
        }
    }
    str_stripped[j] = '\0';
    printf("%s\n", str_stripped);
    free(str);
    free(str_stripped);
    return 0;
}