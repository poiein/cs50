# Week0 Scratch
[submit](https://submit.cs50.io/courses/1/)

[week0](https://cs50.harvard.edu/x/weeks/0/)

## Problem Set
my problem:
How to use vscode of CS50 in cloud?
Please watch lecture 1.
In that environment , you do not need to configuire environment.
https://cs50.dev/

duck  https://cs50.ai/


## notes

### chat-ai
```python
from openai import OpenAI

client = OpenAI()

user_prompt = input("Prompt:")
system_prompt = "limit your answer to one sentence"

response = client.responses.create(
    my_input = user_prompt
    instructions=system_prompt
    model = "gpt-5"
)
```

### binary digit (bit)
- decimal system:[0,1,2,3,4,5,6,7,8,9]

    123
    100 20 3 
    1*(10^2^) 2*(10^1^) 3*(10^0^)

- binary system(base-2):[0,1]
    7
    111
    1*(2^2^) 1*(2^1^) 1*(2^0^)

    3
    011
    0*(2^2^) 1*(2^1^) 1*(2^0^)
- other base system

With 3 bits,you can count from 0 to 7(=1+2+4=2^3^-1);
With 4 bits,you can count from 0 to 15(=1+2+4+8=2^4^-1);
With 8 bits(a byte),you can count from 0 to 255(=1+2+4+8+16+32+64+128=2^8^-1) and represent 2^8^ different values ,such as the integers 0-255,or a single ASCII character, or one color channel.
With 64 bits(8 bytes)，you can represent 2^64^ different values.For example, unsigned integers from 0 to 2^64^-1,or memory addresses, or 8 separate bytes(each of which could represent an integers from 0 to 255, a single ASCII character, or one color channel.).

### ASCII
the ASCII standard was created to map specific letters to specific numbers.
### unicode
21bits  
a digital representation of all human language
not just 7/8bits,but 16 or 24 or 32 bits per character

### RGB
72\73\33

## Lab
https://scratch.mit.edu/
gradebook：
https://cs50.me/cs50x


## what I have learned
72 73 33
binary digits could represent different informations of different formats,like colors,demical numbers(72 73 33),chars(HI!)……picture,videos,etc.


