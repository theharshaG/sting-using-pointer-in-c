# sting-using-pointer-in-c

# C String and Pointer Programs

## Overview

This repository contains C programs demonstrating string handling using pointers, arrays of strings, custom string functions, and pointer-based array manipulation. These programs help in understanding how strings are stored in memory and how pointers can be used to process strings efficiently.

The programs are useful for:

- Beginners learning strings and pointers
- Embedded systems learners
- College laboratory exercises
- Coding interview preparation
- Understanding memory-efficient string operations

---

## Programs Included

### 1. Array of String Pointers

This program stores multiple names using an array of character pointers and displays them.

#### Output Example

```text
Harsha
Rahul
Kiran
```

#### Concepts Used

- Array of pointers
- String literals
- Character pointers
- String traversal

---

### 2. Print First Character of Each String

This program accesses the first character of each string stored in an array of string pointers.

#### Output Example

```text
H
R
K
```

#### Concepts Used

- Two-dimensional indexing
- String pointers
- Character access
- Array traversal

---

### 3. Print String Using Pointer Traversal

This program prints a string character by character using a pointer.

#### Output Example

```text
Harsha
```

#### Concepts Used

- Character pointers
- Pointer increment
- String traversal
- Dereferencing

---

### 4. Custom String Length Function

This program implements a user-defined version of `strlen()` using pointers.

#### Output Example

```text
6
```

For:

```text
harsha
```

#### Concepts Used

- Custom functions
- String traversal
- Pointer arithmetic
- Length calculation

---

### 5. Custom String Copy Function

This program implements a user-defined version of `strcpy()` using pointers.

#### Output Example

```text
Harsha
```

#### Concepts Used

- String copying
- Source and destination pointers
- Character assignment
- Null termination

---

### 6. Reverse Array Using Two Pointers

This program reverses an integer array using two-pointer technique.

#### Output Example

```text
5 4 3 2 1
```

#### Concepts Used

- Two-pointer approach
- Swapping logic
- Array manipulation
- Pointer arithmetic

---

## Technologies Used

- C Programming Language
- GCC Compiler
- VS Code
- CodeBlocks
- Turbo C

---

## Project Structure

```text
string-using-pointer-in-c/
│
├── array_of_string_pointers.c
├── first_character_strings.c
├── string_traversal_pointer.c
├── custom_strlen.c
├── custom_strcpy.c
├── reverse_array_two_pointers.c
└── README.md
```

---

## How to Compile

Compile a program:

```bash
gcc filename.c -o output
```

Run:

```bash
./output
```

---

## Learning Outcomes

After completing these programs, you will understand:

- Arrays of string pointers
- String traversal using pointers
- Custom string library functions
- Pointer arithmetic on strings
- Source and destination pointer handling
- Two-pointer techniques
- Memory representation of strings

---

## Important Concepts

### Array of String Pointers

```c
char *names[3] =
{
    "Harsha",
    "Rahul",
    "Kiran"
};
```

Memory representation:

```text
names
│
├── "Harsha"
├── "Rahul"
└── "Kiran"
```

---

### String Traversal Using Pointer

```c
char *name = "Harsha";

while(*name != '\0')
{
    printf("%c", *name);
    name++;
}
```

Output:

```text
Harsha
```

---

### Custom strlen()

```c
while(*str != '\0')
{
    len++;
    str++;
}
```

Counts characters until the null character is reached.

---

### Custom strcpy()

```c
while(*src != '\0')
{
    *dest = *src;
    dest++;
    src++;
}
```

Copies each character from source to destination.

---

### Two-Pointer Reversal

```c
int *left = arr;
int *right = arr + 4;
```

Process:

```text
1 2 3 4 5
↓       ↓

5 4 3 2 1
```

---

## Future Improvements

Possible future additions:

- Custom strcat()
- Custom strcmp()
- String reversal using pointers
- Palindrome checker using pointers
- Dynamic string allocation
- Array sorting using pointers
- String tokenization

---

## Author

**Harsha G**

Learning:

- C Programming
- Embedded Systems
- Python Development
- IoT Systems
- Problem Solving
