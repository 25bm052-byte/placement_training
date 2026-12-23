#include <stdio.h>
int main()
{
    FILE *ptr;
    ptr = fopen("C:\\Users\\student\\Desktop\\text\\NGP.txt", "a");
    if (ptr == NULL)
    {
        printf("Error in opening file");
        return 0;
    }
    fprintf(ptr, "\nTHERE IS A LION IN THE DEN");
    fclose(ptr);
    printf("Confirmed!");
}