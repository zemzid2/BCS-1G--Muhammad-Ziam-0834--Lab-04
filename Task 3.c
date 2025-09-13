#include <stdio.h>
int main() {
    int qty;
    float total = 0;

    printf("How many pizzas do you want (1, 2, or 3)?. ");
    scanf("%d", &qty);

    if (qty == 1 )
        total = 8;
    else if (qty == 2)
        total =15;
    else if (qty== 3)
        total = 21;
    else {
        printf("Invalid quantity.\n");
        return 0;
    }

    printf("You ordered %d pizza(s). Total = $%.2f\n", qty, total);
    return 0;
}
