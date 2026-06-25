#include <stdio.h>

int main()
{
    int days, years, weeks, remdays;

    printf("Enter number of days: ");
    scanf("%d", &days);

    years = days / 365;
    remdays = days % 365;

    weeks = remdays / 7;
    remdays = remdays % 7;

    printf("Years = %d\n", years);
    printf("Weeks = %d\n", weeks);
    printf("Days = %d\n", remdays);

    return 0;
}
