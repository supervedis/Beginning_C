/* Exercise 3-3. Write a program that will calculate the price for a quantity entered from the keyboard,
given that the unit price is $5 and there is a discount of 10 percent for quantities over 30 and a 15
percent discount for quantities over 50. */
#include<stdio.h>
int main(){
    const double unit_price = 5.0;
    int quantity;
    double price=0.0;
    const double discount1 = 0.9;
    const double discount2 = 0.85;
    double quant_over_50_price=0.0;
    double quant_over_30_price=0.0;
    double quant_lessthan_30_price=0.0;
    double non_discounted_price = 30*unit_price;
    printf("Enter the quanity of products you want to purchase: ");
    scanf("%d",&quantity);
    quant_over_50_price = quantity > 50 ? (quantity%50)*unit_price*discount2 : 0.0;
    quantity = quantity > 50 ? 50 : quantity;
    quant_over_30_price = quantity > 30 ? (quantity%30)*unit_price*discount1:0.0;
    quantity = quantity > 30 ? 30 : quantity;
    quant_lessthan_30_price = quantity*unit_price;
    price = quant_over_50_price+quant_over_30_price+quant_lessthan_30_price;
    printf("Total price: $%.2lf\n",price);
    return 0;
}