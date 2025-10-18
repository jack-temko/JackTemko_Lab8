#include <stdio.h>

void flush_stdin()
{
    while (getchar() != '\n')
    {
    };
}

char get_unit()
{
    char u;
    for (;;)
    {
        scanf(" %c", &u);
        flush_stdin();

        if (u == 'C' || u == 'F' || u == 'K')
            return u;

        printf("Invalid unit, try again: ");
    }
}

int main()
{
    printf("Enter the temperature value: ");
    float temp;
    for (;;)
    {
        if (scanf(" %f", &temp) == 1)
            break;

        flush_stdin();

        printf("Invalid float, try again: ");
    }

    printf("Enter the unit (C, F, or K ): ");
    char unit = get_unit();

    printf("Enter the target unit (C, F, or K ): ");
    char target_unit = get_unit();

    // first convert unit to Celsius
    switch (unit)
    {
    case 'F':
        temp -= 32.0;
        temp *= 5.0 / 9.0;
        break;
    case 'K':
        temp -= 273.15;
    }

    float converted_temp = temp;

    // then convert to target unit
    switch (target_unit)
    {
    case 'F':
        converted_temp *= 9.0 / 5.0;
        converted_temp += 32.0;
        break;
    case 'K':
        converted_temp += 273.15;
    }

    printf("Converted temperature: %.2f %c\n", converted_temp, target_unit);

    printf("Temperature category: ");
    if (temp >= 35.0)
    {
        printf("Extreme Heat: Stay out of the sun\n");
    }
    else if (temp >= 25.0)
    {
        printf("Hot: Make sure to drink water\n");
    }
    else if (temp >= 10.0)
    {
        printf("Comfortable: Relax\n");
    }
    else if (temp >= 0.0)
    {
        printf("Cold: Wear winter clothes\n");
    }
    else
    {
        printf("Freezing: Stay indoors\n");
    }

    return 0;
}