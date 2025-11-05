#include <stdio.h>
/*
Name:Kariuki Lewis Maina
Reg:CT100/G/26124/25
Description:CAT 2 Q2
*/
int main() {
    float hours, rate, gross_pay, taxes, net_pay;

    // Input: hours worked and hourly rate
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);

    printf("Enter hourly wage: ");
    scanf("%f", &rate);

    // Calculate gross pay
    if (hours <= 40)
        gross_pay = hours * rate;
    else
        gross_pay = (40 * rate) + ((hours - 40) * rate * 1.5); // Overtime pay

    // Calculate taxes
    if (gross_pay <= 600)
        taxes = gross_pay * 0.15;
    else
        taxes = (600 * 0.15) + ((gross_pay - 600) * 0.20);

    // Calculate net pay
    net_pay = gross_pay - taxes;

    // Output results
    printf("\nGross Pay: $%.2f", gross_pay);
    printf("\nTaxes:     $%.2f", taxes);
    printf("\nNet Pay:   $%.2f\n", net_pay);

    return 0;
}
