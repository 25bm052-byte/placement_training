#include <stdio.h>
int main()
{
    int dd, mm, yyyy, totalsum = 0;
    scanf("%d %d %d", &dd, &mm, &yyyy);
    switch (mm)
    {
    case 12:
        totalsum += 30;
    case 11:
        totalsum += 31;
    case 10:
        totalsum += 30;
    case 9:
        totalsum += 31;
    case 8:
        totalsum += 31;
    case 07:
        totalsum += 30;
    case 06:
        totalsum += 31;
    case 05:
        totalsum += 30;
    case 04:
        totalsum += 31;
    case 03:
        totalsum += 28;
    case 02:
        totalsum += 31;
    case 01:
        totalsum += 0;
    }
    totalsum += dd;
    printf("%d", totalsum);
}
