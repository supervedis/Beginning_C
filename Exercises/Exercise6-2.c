/* Exercise 6-2. Write a program that will allow a list of words to be entered separated by commas and
then extract the words and output them one to a line, removing any leading or trailing spaces. */
#include<stdio.h>
#include<string.h>
int main(){
    char words[30];
    char *tokens;
    char *delimiters = ", ";
    printf("Enter a list of words separated by commas.\n");
    fgets(words,30,stdin);
    tokens = strtok(words,delimiters);
    do
    {
        printf("%s\n",tokens);
    } while ((tokens =strtok(NULL,delimiters)) != NULL);
    return 0;
}