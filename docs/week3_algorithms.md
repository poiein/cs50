# Week3 Algorithms

give you different mental models for and methodologies for solving problems


## liner search and binary search
To find the 50.
liner search:
```text
For i from 0 to n-1
    If 50 is behind doors[i]
        Return true
Return false
```

binary search:
```text
If no doors left
    Return false
If 50 is behind doors[middle]
    Return true
Else if 50 < doors[middle]
    Search doors[0] through doors[middle - 1]
Else if 50 > doors[middle]
    Search doors[middle + 1] through doors[n - 1]
```

## `search.c`
numbers：
```c
#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int numbers[] = {20,100,10,50,5,1,500};

    int n = get_int("Number:");
    for (int i = 0; i < 7; i++)
    {
        if (numbers[i] == n)
        {
            printf("Found!\n");
            return 0;
        }
    }
    printf("Not found!\n");
    return 1;
}
```

```c
#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string strings[] = {"battleship","boot","cannon","iron","thimble","top hat"};
    string s = get_string("String: ");
    for(int i = 0; i < 6; i++)
    {
        if(strcmp(strings[i], s) == 0)
        {
            printf("Found\n");
            return 0;
        }
    }
    printf("Not found\n");
    return 1;
}
```

## `a phone book`
```c
#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string names[] = {"Kelly","David","John"};
    string numbers[] = {"+1-617-495-1000","+1-876-234-2000","+1-238-938-2110"}

    string name = get_string("Name: ");
    for(int i = 0; i < 3; i++)
    {
        if(strcmp(names[i], name) == 0)
        {
            printf("Found %s\n",numbers[i]);
            return 0;
        }
    }
    printf("Not found\n");
    return 1;
}
```

What might you not like the program? Why is this maybe not the best design?

We have two arrays that must contain the same number of names and values, in exactly the same order. Rather than trusting—on the honor system—that these two independent arrays will line up, we should program more defensively and keep related data more tightly encapsulated.

We will give ourselves a bit new functionality and syntax.
## data structure
1.arrays
2.
```c
typedef struct
{
    string name;
    string number;
}person;
```

```c
#include <cs50.h>
#include <stdio.h>
#include <string.h>

typedef struct
{
    string name;
    string number;
}person;

int main(void)
{
    // string names[] = {"Kelly","David","John"};
    // string numbers[] = {"+1-617-495-1000","+1-876-234-2000","+1-238-938-2110"}
    person people[3];
    people[0].name = "Kelly";
    people[0].number = "+1-617-495-1000";

    people[1].name = "David";
    people[1].number = "+1-876-234-2000";

    people[2].name = "John";
    people[2].number = "+1-238-938-2110";


    string name = get_string("Name: ");
    for(int i = 0; i < 3; i++)
    {
        if(strcmp(people[i].name, name) == 0)
        {
            printf("Found %s\n",people[i].number);
            return 0;
        }
    }
    printf("Not found\n");
    return 1;
}
```

## sort algorithms
Big O / Ω / Θ 

### 1.smallest: Selection sort
Selection sort iterates through the unsorted portions of a list, selecting the smallest element each time and moving it to its correct location.

### 2.swap and move the biggest: Bubble Sort
to get the biggest elements to just bubble their way up to the top of or the end of the list one at a time.
Bubble sort compares pairs of adjacent values one at a time and swaps them if they are in the incorrect order. This continues until the list is sorted.

### 3.Merge sort and recursion
merge the sorted lists

```
if only one number
    quit
else
    sort the left half of numbers
    sort the right half of numbers
    merge sorted halves
    (recursion : swap two numbers and merge them)

```
#### interation.c and recursion.c
interation.c:
```c
#include <cs50.h>
#include <stdio.h>
void draw(int n);
int main(void)
{
    int height = get_int("Height: ");
    draw(height);
}

void draw(int n)
{
    // for each row of a pyramid
    for (int i = 0; i < n; i++)
    {
        // for each column of a pyramid
        for (int j = 0; j < i+1; j++)
        {
            printf("#");
        } 
        printf("\n");   
    }
}

```

recursion.c:
```c
#include <cs50.h>
#include <stdio.h>
void draw(int n);
int main(void)
{
    int height = get_int("Height: ");
    draw(height);
}

void draw(int n)
{
    // base case
    if (n <= 0)
        return;
    draw(n - 1);
    for (int i = 0; i < n; i++)
        printf("#");
    printf("\n");
}

```

## problem set

### sort

| algorithm | the best situation | avarage | the worst |
| ---- | ---- | ---- | ---- |
| selection sort | \(O(n^2)\) |	\(O(n^2)\) | \(O(n^2)\)	|
| bubble sort |\(O(n)\)	 | \(O(n^2)\) | \(O(n^2)\) |
| merge sort | \(O(n\log n)\) | \(O(n\log n)\) | \(O(n\log n)\) |


```
time ./sort1 reversed10000.txt
```
real    0m0.247s
user    0m0.189s
sys     0m0.038s

```
time ./sort2 reversed10000.txt
```
real    0m0.056s
user    0m0.011s
sys     0m0.034s

```
time ./sort3 reversed10000.txt
```
real    0m0.130s
user    0m0.083s
sys     0m0.041s

```
time ./sort1 reversed50000.txt
```
real    0m20.979s
user    0m4.411s
sys     0m0.206s

```
time ./sort2 reversed50000.txt
```
real    0m6.834s
user    0m0.044s
sys     0m0.191s

```
time ./sort3 reversed50000.txt
```
real    0m2.993s
user    0m2.075s
sys     0m0.209s


```
time ./sort1 sorted50000.txt
```
eal    0m12.362s
user    0m0.046s
sys     0m0.194s


```
time ./sort2 sorted50000.txt
```
real    0m1.183s
user    0m0.053s
sys     0m0.191s



```
time ./sort3 sorted50000.txt
```
real    0m4.627s
user    0m1.892s
sys     0m0.197s

we can find that 
```
sort1 uses: Bubble sort

How do you know?: The time is less than the sort3 when sorting the sorted list and more than the sort3 when sorting the reversed list.

sort2 uses: Merge sort

How do you know?: The time is smallest.

sort3 uses:Selection sort

How do you know?: The time is more than the sort3 when sorting the sorted list and less than the sort3 when sorting the reversed list.
