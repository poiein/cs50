#include <stdio.h>

int main(void)
{
    // Get two integers
    int i = scanf("i: ");
    int j = scanf("j: ");

    // Compare integers
    if (i == j)
    {
        printf("Same\n");
    }
    else
    {
        printf("Different\n");
    }
}
