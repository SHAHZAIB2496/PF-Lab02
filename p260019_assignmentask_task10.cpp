#include <stdio.h>
int isLeap(int y)
{
    if (y % 400 == 0)
        return 1;

    else if (y % 100 == 0)
        return 0;

    else if (y % 4 == 0)
        return 1;

    else
        return 0;
}

int daysInMonth(int m, int y)
{
    switch (m)
    {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            return 31;

        case 4:
        case 6:
        case 9:
        case 11:
            return 30;

        case 2:
            if (isLeap(y))
                return 29;
            else
                return 28;
    }
    return 0;
}
int dayOfWeek(int m, int y)
{
    int totalDays = 0;

    for (int year = 1900; year < y; year++)
    {
        if (isLeap(year))
            totalDays = totalDays + 366;
        else
            totalDays = totalDays + 365;
    }

    for (int month = 1; month < m; month++)
    {
        totalDays = totalDays + daysInMonth(month, y);
    }

    return totalDays % 7;
}
void printMonthName(int m)
{
    switch (m)
    {
        case 1:
            printf("January");
            break;

        case 2:
            printf("February");
            break;

        case 3:
            printf("March");
            break;

        case 4:
            printf("April");
            break;

        case 5:
            printf("May");
            break;

        case 6:
            printf("June");
            break;

        case 7:
            printf("July");
            break;

        case 8:
            printf("August");
            break;

        case 9:
            printf("September");
            break;

        case 10:
            printf("October");
            break;

        case 11:
            printf("November");
            break;

        case 12:
            printf("December");
            break;
    }
}
void printMonth(int m, int y)
{
    int firstDay;
    int totalDays;
    int gridTick = 0;
    firstDay = dayOfWeek(m, y);
    totalDays = daysInMonth(m, y);
    printMonthName(m);
    printf(" %d\n", y);
    printf(" Mo Tu We Th Fr Sa Su\n");
    for (gridTick = 0; gridTick < firstDay; gridTick++)
    {
        printf("    ");
    }
    for (int day = 1; day <= totalDays; day++)
    {
        if ((firstDay + day - 1) % 7 == 4 && day == 13)
        {
            printf("%3d*", day);
        }
        else
        {
            printf("%3d ", day);
        }
        gridTick++;
        if (gridTick % 7 == 0)
        {
            printf("\n");
        }
    }
    if (gridTick % 7 != 0)
    {
        printf("\n");
    }
}
void yearSummary(int y, int *friday13, int *sundayStarts,  int *longestGap)
{
    int firstDay,daysBeforeMonth = 0,currentDay,previousDay=0,;gap;
    *friday13 = 0;
    *sundayStarts = 0;
    *longestGap = 0;
    for (int m = 1; m <= 12; m++)
    {
        firstDay = dayOfWeek(m, y);
        if (firstDay == 6)
        {
            (*sundayStarts)++;
        }
        if ((firstDay + 12) % 7 == 4)
        {
            (*friday13)++;
            currentDay = daysBeforeMonth + 13;
            if (*friday13 > 1)
            {
                gap = currentDay - previousDay;
                if (gap > *longestGap)
                {
                    *longestGap = gap;
                }
            }
            previousDay = currentDay;
        }
        daysBeforeMonth = daysBeforeMonth + daysInMonth(m, y);
    }
}
int main()
{
    int month, year;
    int friday13;
    int sundayStarts;
    int longestGap;
    printf("Enter month and year (mm yyyy, 1900-2100): ");
    scanf("%d %d", &month, &year);
    while (month < 1 || month > 12 || year < 1900 || year > 2100)
    {
        printf("Invalid input. Try again.\n");
        printf("Enter month and year (mm yyyy, 1900-2100): ");
        scanf("%d %d", &month, &year);
    }
    printf("\n");
    printMonth(month, year);
    yearSummary(year, &friday13, &sundayStarts, &longestGap);
    printf("\nIn %d: %d Friday the 13th(s), %d month(s) start on a Sunday,\n",year, friday13, sundayStarts);
    printf("longest gap between two Friday the 13ths: %d days\n",longestGap);
    return 0;
}