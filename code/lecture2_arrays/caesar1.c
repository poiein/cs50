#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, string argv[])
{
    // argc argv- Usage: ./caesar key return 1
    if (argc != 2)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }
    for (int i = 0, n = strlen(argv[1]); i < n; i++)
    {
        if (!isdigit(argv[1][i]))
        {
            printf("Usage: ./caesar key\n");
            return 1;
        }
    }
    // formal input and output
    string line = get_string("plaintext:  ");
    printf("ciphertext:  ");
    int k = atoi(argv[1]);
    for(int i = 0, n = strlen(line); i < n; i++)
    {
        if (isupper(line[i]))
        {
            printf("%c", ((line[i] - 'A' + k) % 26) + 'A');
        }
        else if (islower(line[i]))
        {
            printf("%c", ((line[i] - 'a' + k) % 26) + 'a');
        }
        else
        {
            printf("%c", line[i]);
        }
    }
    printf("\n");
    return 0;
}
