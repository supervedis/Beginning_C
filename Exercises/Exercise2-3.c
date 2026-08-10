/**
 * Exercise 2-3. You’re selling a product that’s available in two versions: type 1 is a standard version
 * priced at $3.50, and type 2 is a deluxe version priced at $5.50. Write a program using only what you’ve
 * learned up to now that prompts for the user to enter the product type and a quantity and then calculates
 * and outputs the price for the quantity entered.
 */
#include<stdio.h>
int main() {
    //declare a variable to hold type version
    int type;
    int quantity;
    int chosen_product;
    //declare double variables to hold prices of standard and deluxe versions
    double price_standard = 3.50;
    double price_deluxe = 5.50;
    //prompt use for product type and store in type variable
    printf("What product type are you interested in buying?\n");
    printf(" ...enter 1 for standard version and 2 for deluxe version: ");
    scanf("%d", &type);
    //prompt user for quantity
    printf("Quantity: ");
    scanf("%d", &quantity);
    //get type modulo 2 as logic to choose the type for price calculation
    chosen_product = type % 2;
    //calculate the price for the quantity entered
    printf("%d product%c of %s will cost %.2f\n", quantity, quantity > 1 ? 's' : ' ',
        chosen_product == 0 ? "standard version" : "deluxe version", chosen_product == 0 ? quantity * price_deluxe : quantity * price_standard);
    return 0;
    }
