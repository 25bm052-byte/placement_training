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
    fputs("Hello Rajan\n", ptr);
    fputs("Hello Ram\n", ptr);
    fputs("Hello Sanjay\n", ptr);
    printf("Confirmed");
    fclose(ptr);
}