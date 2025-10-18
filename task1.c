#include <stdio.h>

int main()
{
    /*
        Name                        Pts  Var
        ------------------------------------
        Touchdown + 2pt conversion  8    a
        Touchdown + field goal      7    b
        Touchdown                   6    c
        Field Goal                  3    d
        Safety                      2    e
        ------------------------------------
        Score                            n

        A possible combination must satisfy:
        8a + 7b + 6c + 3d + 2e = n

        The max for each type of score is floor(n / points)
    */

    for (;;)
    {
        printf("Enter the NFL score (1 to stop): ");

        int n;
        scanf("%d", &n);

        if (n == 1)
            break;

        if (n < 0)
        {
            printf("Score must be >= 0\n");
            continue;
        }

        printf("  # | TD + 2pt | TD + FG | TD | FG | Safety \n");
        printf("----+----------+---------+----+----+--------\n");
        int count = 1;
        for (int a = 0; a < n / 8 + 1; a++)
        {
            for (int b = 0; b < n / 7 + 1; b++)
            {
                for (int c = 0; c < n / 6 + 1; c++)
                {
                    for (int d = 0; d < n / 3 + 1; d++)
                    {
                        for (int e = 0; e < n / 2 + 1; e++)
                        {
                            // print("e: %d\n", e);
                            if (8 * a + 7 * b + 6 * c + 3 * d + 2 * e == n)
                                printf(" %2d | %8d | %7d | %2d | %2d | %6d \n", count++, a, b, c, d, e);
                        }
                    }
                }
            }
        }
    }

    return 0;
}