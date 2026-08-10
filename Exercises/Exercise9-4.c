/* Exercise 9-4. Implement a function that has the following prototype:
char *to_string(int count, double first, ...);
This function should return a string that contains string representations of the second and subsequent
arguments, each to two decimal places and separated by commas. The first argument is a count of the
number of arguments that follow. Write a suitable version of main() to demonstrate the operation of
your function. */
#include<stdio.h>
#include<stdarg.h>
#include<stdlib.h>

char *to_string(int count, double first, ...){
    if(count <= 0){
        char *blank = malloc(1);
        if (blank) blank[0] = '\0';
        return NULL;
    }

    size_t len;
    size_t total;
    double val;
    total += len+1;
    len = snprintf(NULL,0,"%.2f",first);
    if(len < 0) return NULL;
    va_list parg;
    va_start(parg,first);
    for (size_t i = 1; i < count; i++)
    {

        val = va_arg(parg, double);
        len = snprintf(NULL, 0, "%.2f",val);
        if(len < 0) {
            va_end(parg);
            return NULL;
        }
        total += 1+len;
    }
    va_end(parg);
    char *str = malloc(total);
    size_t remaining=total;
    char *p = NULL;
    if (str) p = str;
    
    va_list pa;
    len = snprintf(p, remaining,"%.2f%c",first,',');
    if(len< 0){
        free(str);
        return NULL;
    }
    p += len;
    remaining -= len;
    va_start(pa, first);
    for (size_t i = 1; i < count; i++)
    {
        val = va_arg(pa, double);
        len = snprintf(p, remaining, "%.2f,",val);
        if(len < 0){
            va_end(pa);
            free(str);
            return NULL;
        }
        remaining -= len;
        p+= len;
    }
    va_end(pa);
    *(--p) ='\0';
    return str;
}

int main(){
    char *str = to_string(3,1.1132,2.342,3.456);
    printf("%s\n", str);
    free(str);
    return 0;
}