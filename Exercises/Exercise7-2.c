/* Exercise 7-2. Write a program that will read an arbitrary number of proverbs from the keyboard and
store them in memory that’s allocated at runtime. The program should then output the proverbs ordered
by their length, starting with the shortest and ending with the longest. */

#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
#include<string.h>
#define BUF_LEN 256
#define COUNT 5;
int main(){
    char buffer[BUF_LEN];
    char *proverb = NULL;
    char* temp=NULL;
    int str_count = 0;
    int capacity = COUNT;
    int str_len = 0;
    bool sorted=false;
    char** proverbs = calloc(capacity,sizeof(char*));
    printf("Enter an arbitrary number of proverbs from the keyboard.\nPress enter to quit.");
    while (true)
    {
        temp = fgets(buffer, BUF_LEN, stdin);
        if(!temp){
            printf("Error while perfoming a read from the keyboard.\n");
            return 1;
        }

        if(buffer[0]=='\n') break;
        str_len = strlen(buffer);
        if(buffer[str_len-1]=='\n'){
            buffer[str_len-1] = '\0';
            str_len--;
        }
        if (str_count==capacity)
        {
            capacity += capacity + 3;
            proverbs = realloc(proverbs, capacity*sizeof(char*));
            if(!proverbs){
                printf("Memory allocation failed.\n");
                return 1;
            }
        }

        proverb = malloc((str_len+1)*sizeof(char));
        strcpy(proverb,buffer);
        proverbs[str_count++] = proverb;
    }
    
    printf("Proverbs before sorting.\n");
    for (size_t i = 0; i < str_count; i++)
    {
        printf("%s\n",proverbs[i]);
    }
    
    char* pTemp;
    while(!sorted){
        sorted = true;
        for (size_t i = 0, j=1; i < str_count-1; i++,j++)
        {
            if (strlen(proverbs[i]) > strlen(proverbs[j]))
            {
                sorted = false;
                pTemp = proverbs[i];
                proverbs[i] = proverbs[j];
                proverbs[j] = pTemp;
            }
        }
        
    }

    printf("\nProverbs after sorting.\n\n");
    for (size_t i = 0; i < str_count; i++)
    {
        printf("%s\n",proverbs[i]);
        free(proverbs[i]);
    }
    free(proverbs);
    return 0;
}

/* "A journey of a thousand miles begins with a single step."
"Actions speak louder than words."
"Better late than never."
"Don’t count your chickens before they hatch."
"Every cloud has a silver lining."
"Honesty is the best policy."
"If it ain’t broke, don’t fix it."
"The early bird catches the worm."
"Two heads are better than one."
"When in Rome, do as the Romans do." */