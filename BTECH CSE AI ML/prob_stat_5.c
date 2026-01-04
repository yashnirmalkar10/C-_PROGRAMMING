#include <stdio.h>

int main() {
    int attendance, totalPresent = 0;

    printf("Enter attendance for 22 days (1 = present, 0 = absent):\n");

    for(int i = 1; i <= 22; i++) {
        printf("Day %d: ", i);
        scanf("%d", &attendance);

        if(attendance == 1) {
            totalPresent++;
        }
    }

    printf("\nTotal present days = %d\n", totalPresent);

    return 0;
}