#include <stdio.h>
#include <stdlib.h>

int main()
{
    int year, month, day;

    printf("Enter the year: ");
    scanf("%d", &year);

    printf("Enter the month: ");
    scanf("%d", &month);

    printf("Enter the day: ");
    scanf("%d", &day);

    printf("Output: %d-%02d-%02d\n", year, month, day);
    printf("Nice Day!");

    return 0;
}
