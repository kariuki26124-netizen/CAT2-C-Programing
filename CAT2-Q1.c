#include <stdio.h>
/*
Name:Kariuki Lewis Maina
Reg:CT100/G/26124/25
Description:CAT 2 Q1
*/
int main() {
    // Declare and initialize a 2D array named scores
    int scores[2][4] = {
        {65, 92, 35, 70},
        {84, 72, 59, 67}
    };

    // Print the elements of the array using nested loops
    printf("Elements of the array are:\n");

    for (int i = 0; i < 2; i++) {          // Loop through rows
        for (int j = 0; j < 4; j++) {      // Loop through columns
            printf("%d ", scores[i][j]);
        }
        printf("\n"); // Move to next line after each row
    }

    return 0;
}
