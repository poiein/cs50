# Week1 C

[do homework](https://cs50.dev/)

[week1](https://cs50.harvard.edu/x/weeks/1/)

[duck](https://cs50.ai/)

## compilation:source code and machine code

![alt text](image.png)
(according to CS:APP)

How does my C program(source code `hello.c`) become something the CPU can execute?

1.Preprocessing phase.
Processes #include and macros
`hello.i`

```bash
clang -E hello.c -o hello.i
```

2.Compilation phase. 
C code → Assembly code
`hello.s`
```bash
clang -S hello.i -o hello.s
```

3.Assembly phase.
The assembler translates assembly instructions into machine code.
`hello.o` an object file.
```bash
clang -O hello.s -o hello.o
```

4.Linking phase.

`hello (executable)`
“an executable object file (or simply executable) that is ready to be loaded into memory and executed by the system.”
(Excerpt From `Computer Systems: A Programmer's Perspective`, written by Randal E. Bryant)
```bash
clang hello.o -o hello
```


Then,

5.Executable Program.
Ready to be loaded and executed.
```bash
./hello
```
Expected output:
```text
hello, world
```

6.CPU Execution.
The processor executes machine instructions


## some jargon
GUI:graphical user interface
CLI:command-line interface

```text
code hello.c #create a new file called hello.c
make hello #compile the source code into machine code ,create a new file hello
./hello # run the program hello
```

## what I've learned
1.condition and loop
2.function
3.correctness,design,style

## mario
```c
#include <stdio.h>
int main(void)
{
    for (int row=0;row<3;row++)
    {
        for (int column= 0;column<3;column++)
        {
            printf("#");
        }
        printf("\n");
    }
}
```

```c
//modify the code
#include <stdio.h>
int main(void)
{
    const int n = 3;//constent,n is an integer that has a constent value
    for (int row=0;row<n;row++)
    {
        for (int column= 0;column<n;column++)
        {
            printf("#");
        }
        printf("\n");
    }
}
```

## operators and integer overflow

for an n-bit signed integer,the range is `-2**(n-1) to  2**(n-1)-1`.
C uses signed integers (which can be positive or negative) by default, 1 bit is sacrificed to act as the sign bit (0 for positive, 1 for negative).
signed integer:2^31^=2147483648
unsigned integer:2^32^=4294967296 
2^64^=18446744073709551616 

 
`short`：2bytes(16 bits)
range −32768 to 32767。
Signed (short): Range is −2^15^ to 2^15^−1 (approx. -32,768 to 32,767).

Unsigned (unsigned short): Range is 0 to 2^16-1 (0 to 65,535).

`int`:4bytes(32bits)
Signed (int): Range is -2^31^to 2^31^-1(approx. -2.1 billion to 2.1 billion).
Unsigned (unsigned int): Range is 00 to 2^32^−1 (approx. 0 to 4.29 billion).

`long`:4bytes(32bits) or 8bytes(64bits).64bits (8bytes) on modern 64-bit systems.

`long long`：8bytes(64bits) 

Signed (long long): Range is -2^63^ to 2^63^-1.(approx. -9.2 quintillion to 9.2 quintillion).

Unsigned (unsigned long long): Range is 0 to 2^64^−2^64^−1 (approx. 0 to 18.4 quintillion).

```c
#include <stdio.h>
#include <cs50.h>
int main(void)
{
    int dollars = 1;
    while (true){
        char c = get_char("Here is $%i.Double it and give it to a person?",dollars);
        if (c =='y')
        {
            dollars *=2;
        }
        else
        {
            break;
        }
    }
}
```
we may find that the double becomes -2147483648. That is integer overflow.

## problem set
greedy algorithms

1 check50
2 design50
3 style50
4 submit50

https://cs50.readthedocs.io/