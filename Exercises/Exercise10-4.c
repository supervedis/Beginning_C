#include<stdio.h>
#include<stdlib.h>
#define SIZE 10
#define STR_COUNT 5
int count = 0;
char *getString(char *buffer, size_t buffer_size, char end_char);
int main(){
    char buffer[SIZE];
    for (size_t i = 0; i < STR_COUNT; i++)
    {
        getString(buffer, SIZE,':');
    }
    printf("%s\n",buffer);
    return 0;
}

char* getString(char* buffer, size_t buffer_size, char end_char){
    while ((buffer[count++]=getchar()) != end_char){
        if(count == buffer_size && buffer[count] != end_char){
            printf("Error in input.\n");
            exit(1);
        }
    }
   return buffer;
    
}