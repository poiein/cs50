# Week2 Arrays

[notes](https://cs50.harvard.edu/x/notes/2/)

## cryptography
encrypt decrypt

## how to dubug
1.use debug50
2.`printf` what is really going on?

## compiler and clang
compiling has four steps:

preprocessing-compiling-assembling-linking 

- preprocessing:
The compiler 
- compiling:
- assembling:
- linking: 

## decompiling and reverse engineer 

## data type
[[week1]]

bool :1 byte
int :4 bytes
long :8 bytes
float :4 bytes
double :8 bytes
char :1 byte
string :?bytes

## Command Line Arguments：`main(void)` argument and exit status(main's returns)


main fuction will return `0` on success if all is well
return `1` to signify one mistake
return `2`
return `3`

```c
#include <cs50.h>
#include <stdio.h>
int main(int argc,string argv[])
{
    if (argc != 2)
    {
        printf("Missing-command-line arguments\n");
        return 1;
    }
    printf("hello,%s\n",argv[1]);
    return 0;

}
```

`echo $?`
return status code

## cawsay

## cryptography

## problem set2

Log into [cs50.dev](https://cs50.dev/) using your GitHub account using Chrome, Edge, or Safari, not Firefox
Run update50 in your codespace’s terminal window to ensure your codespace is up-to-date and, when prompted, click Rebuild now
Submit [Scrabble](https://cs50.harvard.edu/x/psets/2/scrabble/)
Submit [Readability](https://cs50.harvard.edu/x/psets/2/readability/)
Submit one of:
    [Caesar](https://cs50.harvard.edu/x/psets/2/caesar/), if feeling less comfortable
    [Substitution](https://cs50.harvard.edu/x/psets/2/substitution/), if feeling more comfortable

### how to submit
submit50 cs50/problems/2026/x/scrabble

### caesar
```c
//no funtion:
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

```