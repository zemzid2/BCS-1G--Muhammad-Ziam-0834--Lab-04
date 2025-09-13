#include <stdio.h>
int main() {
    int size, qty, crust, time, delivery;
    float total = 0;
    char cheese, student;

// Pizza size selection
    printf("Choose pizza size:\n1. Small ($8)\n2. Medium ($10)\n3. Large ($12)\n");
    scanf("%d", &size);

    	
    float price = 0;			// Assign base price per pizza
    if ( size == 1) price = 8;
    else if ( size == 2) price = 10;
    else if (size == 3 ) price = 12;
    else {
        printf("Invalid size.\n");
        return 0;
    }

    								//  Quantity
    printf("How many pizzas do you want? ");
    scanf("%d", &qty);

    total = price * qty;

    						// Crust type
    printf("Choose crust:\n1. Regular ($0)\n2. Thin ($1)\n3. Stuffed ($2)\n");
    scanf( "%d", &crust);

    if ( crust == 1 ) total += 0 * qty;
    else if (crust== 2) total += 1 * qty;
    else if (crust == 3 ) total += 2 * qty;
    else {
        printf("Invalid crust.\n");
        return 0;
		}

    									// Cheese
    printf("Extra cheese? (Y/N): ");
    scanf(" %c", &cheese);
    if (cheese=='Y' || cheese=='y') total += 1.5;

										//time discount
    printf("Enter current time (0-23): ");
    scanf("%d", &time );
    if ( time >=11 && time<=14 ) {
        total = total - (total*0.1);
        printf("10%% discount applied!\n");
    }
    
    								// discount for student
    printf( "Do you have a student ID? (Y/N): ");
    scanf(" %c", &student );
    if (student=='Y'||student=='y' ) total -= 2;
    
    						//Free Bread
    if (qty ==3 && crust== 3)
        printf("You get free garlic bread!\n");
        
								//recieving			
    printf("Pickup (1) or Delivery (2)? ");
    scanf("%d", &delivery);
    
    if (delivery ==2)
	total += 3;
	

    printf("Final total = $%.2f\n", total);
    return 0;
}
