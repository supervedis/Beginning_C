#include<stdio.h>
void show(double array[], int array_size, int field_width);
int main(){
    double array[] = {1.5,1.8,2.1,2.4,2.7,3.0,3.3,3.6,3.9,3.2,3.5,3.8,4.1,4.4};
    int array_size = sizeof array / sizeof(*array);
    show(array, array_size, 12);
    return 0;
}

void show(double array[], int array_size, int field_width){
    char format[20] = {'\0'};
    snprintf(format, sizeof(format),"%%%d.%df",field_width,2);
    for (size_t i = 0; i < array_size; i++)
    {
        if(i%5 == 0) printf("\n");
        printf(format,array[i]);
    }
    printf("\n");
}