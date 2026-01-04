#include <stdio.h>

int main() {
    float usage, total = 0;
    int i;

    printf("Enter electricity usage (in units) for 7 days:\n");

    
    for (i = 1; i <= 7; i++) {
        printf("Day %d: ", i);
        scanf("%f", &usage);
        total += usage;  
    }

    
    printf("Total weekly electricity consumption = %.2f units\n", total);

    return 0;
}