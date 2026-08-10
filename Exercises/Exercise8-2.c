/* Exercise 8-2. Define a function that will return a string representation of an integer that
is passed as the argument. For example, if the argument is 25, the function will return
"25". If the argument is –98, the function will return "-98". Demonstrate the operation of
your function with a suitable version of main(). */
#include<stdio.h>
#include<stdlib.h>
char* int_to_str(int value){
    int reversed = 0;
    int val = value;
    int i=0, count = 0;
    if(value < 0){
        count++;
        val = -val;
    }
    while (val != 0)
    {
        reversed = reversed*10 + val%10;
        val = val/10;
        count++;
    }

    char* str = malloc((count+1)*sizeof(char));
    if(value<0)str[i++]='-';
    while (reversed != 0)
    {
       str[i++] = 48 + reversed%10;
        reversed = reversed/10;
    }

    str[i] = '\0';
    return str;
}

int main(){
    char* value = int_to_str(-98);
    printf("%s\n",value);
    free(value);
    return 0;
}