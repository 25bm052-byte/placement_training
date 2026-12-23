#include <stdio.h>
int main()
{
    FILE *ptr;
    ptr = fopen("C:\\Users\\student\\Desktop\\text\\NGP.txt", "w");
    if (ptr == NULL)
    {
        printf("Error in opening file");
        return 0;
    }
    int a = 27;
    printf(ptr, "The number is %d: ", a);
    fputs("The number is %d: ", a, ptr);
    fputs()
        printf("Confirmed");
    fclose(ptr);
}