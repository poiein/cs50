# Week4 Memory

## notes
### RGB and Hexadecimal
Hex digits:
```text
0 1 2 3 4 5 6 7 8 9 A B C D E F
```
After F, you carry to the next position (just like 9 → 10 in decimal).
```text
0xC
0xD
0xE
0xF
0x10   ← carry happens here
```
C + 1 = D
0x10469450c + 1 byte = 0x10469450d
Each hexadecimal digit = 4 bits​
1 byte = 8 bits = 2 hex digits
So `0x10469450c` has 36 bits total. (9 hex digits × 4 bits)
0x10469450c + 1  = 0x10469450d

```text
    0x104af450c
+   0x000000001
-----------------
    0x104af450d
```
### Strings 
There is a code file named `addresses.c`.

```c
#include <stdio.h>
int main(void)
{
    string s = "HI!";
    printf("%s\n", s);
}
```

Output:
```
Hi!
```

```c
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
```

the first output:
```
0x104af450c
0x104af450c
0x104af450d
0x104af450e
0x104af450f
```

the second output:
```
0x10469450c
0x10469450c
0x10469450d
0x10469450e
0x10469450f
```

We can find that the addresses that be outputed are different every time. 
Each time I run the program, the base address of memory regions (code, data, stack, heap, etc.) is randomized.
So the address of "HI!" changes from run to run.

Addresses differ by 1 as char size is 1 byte. 
0x10469450c + 1 byte = 0x10469450d

```c
#include <stdio.h>
int main(void)
{
    char* s = "HI!";
    printf("%s\n", s);
    printf("%s\n", s + 1);
    printf("%s\n", s + 2);
}
```
```
/*
HI!
I!
!
*/
```
`%s` prints characters starting at the address you give it, until it hits `\0`​ — and `s + 1`, `s + 2` are just later addresses in the same string.

### String comparison and strcmp
one cannot compare two strings using the `==` operator.
Utilizing the `==` operator in an attempt to compare strings will attempt to compare the memory locations of the strings instead of the characters therein. 
```c
#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // Get two strings
    char *s = get_string("s: ");// string s = get_string("s: ");
    char *t = get_string("t: ");

    // Compare strings' addresses
    if (s == t)
    {
        printf("Same\n");
    }
    else
    {
        printf("Different\n");
    }
}
```
input `Hi!`
```
Different
```
That’s not what we need.
Accordingly, we recommended the use of strcmp.
```c
#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // Get two strings
    char *s = get_string("s: ");// string s = get_string("s: ");
    char *t = get_string("t: ");

    // Compare strings' addresses
    if (strcmp(s, t) == 0)
    {
        printf("Same\n");
    }
    else
    {
        printf("Different\n");
    }
} 
```
### strings and integer
```c
include <cs50.h>
string s= "Hi!";
```
What is actually going on inside of the computer's memory with strings?

Variable `s` contains an address which takes up 8 bytes(64 bits), but the actual characters it turns out to end up somewhere else in the computer's system.
This is what is different from `int`. 
The `integer` i and j both end up exactly where the variables were named.
But with `strings`, the variable itself contains not the string, but the address of the first character of the string. The address could end up anywhere else in the computer's memory.

So if you compare `s` eaquls eaquls `t` , that is like saying the address of the first character in `s` eaquls eaquls  the address of the first one in 't'.

[[week1_c.md]]

### Pointer Arithmetic
```c
// Prints a string's chars

#include <stdio.h>

int main(void)
{
    char *s = "HI!";
    printf("%c\n", s[0]);
    printf("%c\n", s[1]);
    printf("%c\n", s[2]);
}
```
```c
// Prints a string's chars via pointer arithmetic

#include <stdio.h>

int main(void)
{
    char *s = "HI!";
    printf("%c\n", *s);
    printf("%c\n", *(s + 1));
    printf("%c\n", *(s + 2));
}
```


### Valgrind
Valgrind is a tool that can check to see if there are memory-related issues with your programs wherein you utilized malloc.

### Malloc

### Swapping and Overflow

### File I/O


## problem set