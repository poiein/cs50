#include <stdio.h>

int main(void)
{
    char* s = "HI!";
    printf("%p\n", s);
    printf("%p\n", &s[0]);
    printf("%p\n", &s[1]);
    printf("%p\n", &s[2]);
    printf("%p\n", &s[3]);
}

/*
the first output:
0x104af450c
0x104af450c
0x104af450d
0x104af450e
0x104af450f
*/

/*
the second time:
0x10469450c
0x10469450c
0x10469450d
0x10469450e
0x10469450f
*/