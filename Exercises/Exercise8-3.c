/* Exercise 8-3. Extend the function that you defined for the previous exercise to accept
an additional argument that specifies the field width for the result and return the string
representation of the value right justified within the field. For example, if the value to be
converted is –98 and the field width argument is 5, the string that is returned should
be " -98". Demonstrate the operation of this function with a suitable version of main(). */
#include<stdio.h>
#include<stdlib.h>
char* int_to_str(int value, int width){
    
    char* str = malloc((width+1)*sizeof(char));
    sprintf(str,"%*d",width, value);
    return str;
}

int main(){
    char* value = int_to_str(-98,20);
    printf("%s\n",value);
    free(value);
    return 0;
}