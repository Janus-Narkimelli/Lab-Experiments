
#include <stdio.h>
#include <time.h>

/* Calculating age from date of birth
   using the current system date */

int main()
{
    int day, month, year;
    int cday, cmonth, cyear;
    int age;
    int days[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    time_t t;
    struct tm *today;

    t = time(NULL);
    today = localtime(&t);

    cday = today->tm_mday;
    cmonth = today->tm_mon + 1;
    cyear = today->tm_year + 1900;

    printf("Enter date of birth (DD MM YYYY): ");
    scanf("%d%d%d", &day, &month, &year);

    if (year <= 0 || month < 1 || month > 12 || day < 1)
    {
        printf("Invalid date of birth.");
        return 0;
    }

    if ((year % 400 == 0) ||
        (year % 4 == 0 && year % 100 != 0))
    {
        days[2] = 29;
    }

    if (day > days[month])
    {
        printf("Invalid date of birth.");
        return 0;
    }

    if (year > cyear ||
        (year == cyear && month > cmonth) ||
        (year == cyear && month == cmonth && day > cday))
    {
        printf("Date of birth cannot be in the future.");
        return 0;
    }

    age = cyear - year;

    if (month > cmonth ||
        (month == cmonth && day > cday))
    {
        age--;
    }

    printf("Current date: %02d-%02d-%04d\n", cday, cmonth, cyear);
    printf("Your age is: %d years", age);

    return 0;
}
