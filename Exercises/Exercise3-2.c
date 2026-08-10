/* Exercise 3-2. Write a program that prompts the user to enter the date as three integer values for the
month, the day in the month, and the year. The program should then output the date in the form 31st
December 2003 when the user enters 12 31 2003, for example.
You will need to work out when th, nd, st, and rd need to be appended to the day value. Don’t forget 1st,
2nd, 3rd, and 4th, but 11th, 12th, 13th, and 14th and 21st, 22nd, 23rd, and 24th. */
#include<stdio.h>
int main() {
    int month;
    int day;
    int year;
    printf("Enter date in the form month day year:");
    scanf("%d %d %d", &month, &day, &year);
    if (day % 10 == 1 && (day < 4 || day > 20))
        {
        printf("%d%s", day, "st ");
        }
    else if (day % 10 == 2 && (day < 4 || day > 20)) {
        printf("%d%s", day, "nd ");
        }
    else if (day % 10 == 3 && (day < 4 || day > 20)) {
        printf("%d%s", day, "rd ");
        }
    else {
        printf("%d%s", day, "th ");
        }

    switch (month)
        {
        case 1:
            printf("January ");
            break;
        case 2:
            printf("February ");
            break;
        case 3:
            printf("March ");
            break;
        case 4:
            printf("April ");
            break;
        case 5:
            printf("May ");
            break;
        case 6:
            printf("June ");
            break;
        case 7:
            printf("July ");
            break;
        case 8:
            printf("August ");
            break;
        case 9:
            printf("September ");
            break;
        case 10:
            printf("October ");
            break;
        case 11:
            printf("November ");
            break;
        case 12:
            printf("December ");
            break;
        }

    printf("%d\n", year);
    return 0;
    }