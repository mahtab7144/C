
#include <stdio.h>

struct Date
{
    int day, month, year;
};

int compareDates(struct Date d1, struct Date d2)
{
    if(d1.year < d2.year)
        return -1;

    else if(d1.year > d2.year)
        return 1;

    else if(d1.month < d2.month)
        return -1;

    else if(d1.month > d2.month)
        return 1;

    else if(d1.day < d2.day)
        return -1;

    else if(d1.day > d2.day)
        return 1;

    else
        return 0;
}

int main()
{
    struct Date d1, d2;
    int result;

    printf("Enter first date (day month year): ");
    scanf("%d %d %d", &d1.day, &d1.month, &d1.year);

    printf("Enter second date (day month year): ");
    scanf("%d %d %d", &d2.day, &d2.month, &d2.year);

    result = compareDates(d1, d2);

    if(result == -1)
        printf("First date is earlier.");

    else if(result == 1)
        printf("Second date is earlier.");

    else
        printf("Both dates are equal.");

    return 0;
}
