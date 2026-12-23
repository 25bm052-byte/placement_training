#include <stdio.h>
int main()
{
    FILE *ptr;
    int result = rename("C:\\Users\\student\\Desktop\\text\\file.txt", "C:\\Users\\student\\Desktop\\text\\Pain.txt");
    if (result == 0)
    {
        printf("File renamed successfully");
    }
    else
    {
        printf("File renamed failed");
    }
}
