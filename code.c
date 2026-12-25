#include <stdio.h>

int main()
{
    int choice;
    float temp;

    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    printf("Enter temperature: ");
    scanf("%f", &temp);

    if (temp < 0)
        printf("Number should be positive.\n");
    else if (choice == 1)
        printf("Fahrenheit = %.2f\n", temp * (float)9 / 5 + 32);
    else if (choice == 2)
        printf("Celsius = %.2f\n", (temp - 32) * (float)5 / 9);
    else
        printf("Choice should be 1 or 2.\n");

    return 0;
}
