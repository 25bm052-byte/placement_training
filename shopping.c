#include <stdio.h>
int main()
{
    float s, d, final;
    scanf("%f", &s);
    if (s < 1000)
    {
        d == s;
    }
    else if (s >= 1000 && s <= 4999)
    {
        d = s * 0.05;
        printf("shopping amount:%.2f\n", s);
        printf("discount:5%\n");
    }
    else if (s >= 5000 && s <= 9999)
    {
        d = s * 0.1;
        printf("shopping amount:%.2f\n", s);
        printf("discount:10%\n");
    }
    else
    {
        d = s * 0.2;
        printf("shopping amount:%.2f\n", s);
        printf("discount:20%\n");
    }
    final = s - d;
    printf("discount amount:%.2f\n", d);
    printf("final amount:%.2f\n", final);
}