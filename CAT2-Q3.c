#include <stdio.h>
/*
Name:Kariuki Lewis Maina
Reg:CT100/G/26124/25
Description:CAT2 Q3
*/
int main() {
    int numbers[10], sum = 0;
    float avg;

    // Simulate input.txt by taking user input
    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &numbers[i]);
        sum += numbers[i];
    }

    avg = (float)sum / 10;

    // Simulate writing to output.txt
    printf("\n--- Simulated File Output ---\n");
    printf("Numbers: ");
    for (int i = 0; i < 10; i++)
        printf("%d ", numbers[i]);

    printf("\nSum = %d\nAverage = %.2f\n", sum, avg);

    return 0;
}
