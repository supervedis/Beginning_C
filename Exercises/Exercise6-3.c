/* Exercise 6-3. Write a program that will output a randomly chosen thought for the day from a set of at
least five thoughts of your own choosing. */
#include<stdio.h>
#include<time.h>
#include<stdlib.h>
int main(){
    char thoughts[][50]={"A stitch in time saves nine.",
                         "An aim is worthless if the trigger is not pulled.",
                         "Determination brings success",
                         "Every cloud has a silver lining",
                         "Giving up is for losers"};
    int limit = 5;
    int chosen = 0;
    char choice = 'N';
    srand((unsigned int)time(NULL));
    printf("Get a though of the day.\nEnter N to stop the program.\n");
    do
    {
       chosen = rand()%limit;
       printf("%s\n",thoughts[chosen]);
       printf("Enter Y to continue or N to stop.");
       scanf("%c",&choice);
    } while (choice !='N');
    
}