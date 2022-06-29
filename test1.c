#include <cs50.h>
#include <stdio.h>

int main(void)
{
    //Ask user for the price of the item
    int price = get_int("How much does the item cost? ");

    //Ask user for the discount included
    int discount = get_int("How much is the discount? ");

    //Calc the new price
    float new = price - (price * discount / 100.00);

    //Calc the savings
    float save = price * discount / 100;

    //Display the new price
    printf("The discounted price of the item is $%.2f. That is $%.2f in savings!!\n", new, save);
}
