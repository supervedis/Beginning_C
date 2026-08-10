/* Exercise 8-4. Define a function that will return the number of words in a string that is
passed as an argument. (Words are separated by spaces or punctuation characters.
Assume the string doesn’t contain embedded single or double quotes—that is, no words
such as “isn’t.”) Define a second function that will segment a string that’s passed as the
first argument to the function into words, and return the words stored in the array that’s
passed as the second argument. Define a third function that will return the number of
letters in a string that’s passed as the argument. Use these functions to implement a
program that will read a string containing text from the keyboard and then output all the
words from the text ordered from the shortest to the longest. */

#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#define BUF_LEN 256
int word_count(char *str)
{
    int i = 0, count = 0;
    while (str[i] != '\0')
    {
        if (ispunct(str[i]) || isspace(str[i]))
        {
            count++;
        }
        i++;
    }
    return count;
}

char **segment_string(char *string, char **segmented)
{
    int count = word_count(string);
    segmented = malloc(count * sizeof(char *));
    int size, i = 0, j = 0, k = 0, l = 0, to = 0, from = 0;
    while (string[i] != '\0')
    {
        if (ispunct(string[i]) || isspace(string[i]))
        {
            size = i - j;
            from = j;
            char *str = malloc((size + 1) * sizeof(char));
            while (from < i)
            {
                str[to++] = string[from++];
            }
            str[to] = '\0';
            to = 0;
            j = i + 1;
            segmented[k++] = str;
        }
        i++;
    }
    return segmented;
}

int letter_count(char *str)
{
    if (!str)
        return 0;
    int i = 0;
    while (str[i++] != '\0')
        ;
    return i - 1;
}

char *read_string()
{
    int count = 0;
    int capacity = 10;
    char *string = malloc(capacity * sizeof(char));
    char buf[BUF_LEN];
    printf("Enter a string of text.\n");
    do
    {
        if (count == capacity)
        {
            capacity += 5;
            string = realloc(string, capacity * sizeof(char));
            if (!string)
            {
                printf("Problem alllocating space.\n");
                return 0;
            }
        }
        scanf("%c", &string[count++]);
    } while (string[count - 1] != '\n');
    return string;
}

void sort_by_word_length(char **str, int count)
{
    int j, key;
    char *p;
    for (size_t i = 1; i < count; i++)
    {
        key = letter_count(str[i]);
        p = str[i];
        j = i - 1;
        while (j >= 0 && letter_count(str[j]) > key)
        {
            str[j + 1] = str[j];
            j--;
        }
        str[j + 1] = p;
    }
}

int main()
{
    // read in a string
    char *str = read_string();
    char **segments = NULL;
    // segment the string into words
    char **segnts = segment_string(str, segments);
    int count = word_count(str);
    // compare the word length, and re-arrange in ascending word length
    sort_by_word_length(segnts, count);
    // output the new sorted words based on their lengths
    for (size_t i = 0; i < count; i++)
    {
        printf("%s ", segnts[i]);
        free(segnts[i]);
    }
    free(segnts);
    return 0;
}