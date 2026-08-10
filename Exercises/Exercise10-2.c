#include<stdio.h>
int main(){
    float value1, value2, value3, value4;
    printf("Enter four floatin-point values separated by commas to compute the total.\n");
    scanf(" $%f , $%f , $%f , $%f",&value1, &value2, &value3, &value4);
    float total = value1+value2+value3+value4;
    printf("%f\n",total);
    return 0;
}