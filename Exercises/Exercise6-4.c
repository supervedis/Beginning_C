/* Exercise 6-4. A palindrome is a phrase that reads the same backward as forward, ignoring whitespace
and punctuation. For example, “Madam, I’m Adam” and “Are we not drawn onward, we few? Drawn
onward to new era?” are palindromes. Write a program that will determine whether a string entered
from the keyboard is a palindrome. */
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
int main(){
    char buf[100];
    char *token;
    char str[100]="";
    char reversed_str[100];
    char original_string[100];
    char *delimiters = " ,\'?\n!:.;";
    printf("Input a string to determine whether it's a palindrome or not.\n");
    fgets(buf,50,stdin);
    strcpy(original_string,buf);
    token = strtok(buf,delimiters);
    do
    {
        strcat(str,token);
    } while ((token=strtok(NULL,delimiters)) != NULL); 
    
    int n = strlen(str);
    for (int i = n-1, j=0; i >= 0; i--,j++)
    {
        str[i] = tolower(str[i]);
        reversed_str[j] = str[i];
    }
    
    if (strcmp(str,reversed_str))
        printf("\"%s\" is a palindrome.\n",original_string);
    else
         printf("\"%s\" is not a palindrome.\n",original_string);
    
    return 0;
}