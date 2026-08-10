#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#define SIZE 20

int main(){
    printf("Enter as input: babylon5John-Boy3.14159Stan Laurel'Winner!'\n");
    char type1[SIZE];
    char digit[2];
    char type2[SIZE];
    float type3;
    char type4[SIZE];
    char type5[SIZE];
    if(scanf(" %[a-z]%1[0-9]",type1, digit) < 2){
        printf("Error reading input");
        exit(1);
    }
    strcat(type1, digit);
    printf("%s\n",type1);

    if(scanf(" %[A-Za-z-]",type2) < 1){
        printf("Error reading input");
        exit(1);
    }
    printf("%s\n",type2);

    if(scanf(" %f",&type3) < 1){
        printf("Error reading input");
        exit(1);
    }
    printf("%f\n",type3);

     if(scanf(" %[A-Za-z ]",type4) < 1){
        printf("Error reading input");
        exit(1);
    }
    printf("%s\n",type4);
    
    if(scanf(" %[^ 0-9\n]",type5) < 1){
        printf("Error reading input");
        exit(1);
    }
    printf("%s\n",type5);
    return 0;
}
