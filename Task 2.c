#include <stdio.h>
int main() {
    int qty;
    printf("Small pizza costs $8.\n");
    printf("How many pizzas do you want? ");
    scanf("%d", &qty);

    if (qty > 1)
        printf("Check our multi-pizza deals.\n");
    else if (qty ==1)
        printf("Your total is $8.\n");
    else
        printf("Invalid quantity.\n");

    return 0;
}
