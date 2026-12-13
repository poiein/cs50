/*
add function
*/
#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

string cipher(string line, int key);

int main(int argc, string argv[])
{
    // argc argv- `Usage: ./caesar key` -return 1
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
    printf("ciphertext: %s\n", cipher(line, atoi(argv[1])));
    // int k = atoi(argv[1]);
}

string cipher(string line, int key)
{
    string result = malloc(strlen(line) + 1);
    for (int i = 0, n = strlen(line); i < n; i++)
    {
        if (isupper(line[i]))
        {
            result[i] = ((line[i] - 'A' + key) % 26) + 'A';
        }
        else if (islower(line[i]))
        {
            result[i] = ((line[i] - 'a' + key) % 26) + 'a';
        }
        else
        {
            result[i] = line[i];
        }
    }
    printf("\n");
    return result;
}
