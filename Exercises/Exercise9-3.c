/* Exercise 9-3. Define a function that will accept an array of pointers to strings as an argument and
return a pointer to a string that contains all the strings joined into a single string, each terminated by a
newline character. If an original string in the input array has newline as its last character, the function
shouldn’t add another to the string. Write a program to demonstrate this function in operation by reading
a number of strings from the keyboard and outputting the resultant combined string. 


A stitch in time saves nine.
Richard of York gave birth in vain.
An apple a day keeps the doctor away.
Too many cooks spoil the broth.
Every cloud hasa silver lining.
Better half a loaf than none.
The early bird catches the worm.
Spare the rod spoil the child.
nfogosnsjnvjds nianvjsnivn napvv avbasvisnduiuudvu niandsj.
ahjajsdkeuisvnndsnvjsj njasnjvnjiadnvjiasnviinjdsvnjsnviasjjavndsnusu njasnnsini is.
A stitch in time saves nine.
(base) swindler@fedora:~/Docu

*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define STR_COUNT 10
#define BUFFER_SIZE 100
#define INCREMENT 50
char buffer[BUFFER_SIZE];
char *read_str(char *p_str[]);
char *join_str(char *p_str[]);
int main()
{
    char *pS[STR_COUNT];
    //char *str = read_str(pS);
    printf("Read string: ");
    char buf[50];
    int count = 0;
    char* line=NULL;
    ssize_t linecap;
    int nread;
    int max = STR_COUNT;
    while (count < max && (nread=getline(&line, &linecap,stdin))!=-1)
    {
        if(nread==1 && line[0]=='\n') break;
        printf("%s\n",line);
    }
    return 0;
}
char *read_str(char *p_str[])
{
    size_t size = sizeof p_str / sizeof(char *);
    size_t str_size = 0;
    printf("Enter strings below:\n");
    for (size_t i = 0; i < 3; i++)
    {
        fgets(buffer, BUFFER_SIZE, stdin);
        str_size = strlen(buffer);
        p_str[i] = malloc(str_size);
        strcpy(p_str[i], buffer);
    }
    char *str = join_str(p_str);
    return str;
}

char *join_str(char *p_str[])
{
    char *str = malloc(BUFFER_SIZE);
    str[0] = '\0';
    size_t str_len = 0;
    char *temp;
    size_t buffer_size = BUFFER_SIZE;
    for (size_t i = 0; i < 3; i++)
    {
        str_len = strlen(p_str[i]);
        if(strlen(str)+str_len >= buffer_size){
            buffer_size = strlen(str)+str_len;
            temp = realloc(str, buffer_size + 1);
            if (temp != NULL)
            {
                str = temp;
                strcat(str, p_str[i]);
            }
        }
    }
    return str;
}