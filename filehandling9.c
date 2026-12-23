#include <stdio.h>
int main()
{
    FILE *ptr;
    int result = remove("C:\\Users\\student\\Desktop\\text\\NGP.txt");
    if (result == 0)
    {
        printf("File deleted successfully");
    }
    else
    {
        printf("Error");
    }
}