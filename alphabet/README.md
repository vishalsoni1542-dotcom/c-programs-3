# C Program – Do While Loop

## Description

This C program demonstrates the use of a **`do-while` loop** to print lowercase English alphabet characters with a gap of 4 ASCII values.

The program starts from `'a'` and increases the character value by `4` after each iteration.

## Output

```text
aeimquy
```
## Structure of folder

alphabets/
│
├── alphabets.c
├── output-image.png
└── README.md

## Future Improvements

* Add user input to allow the starting character to be selected.
* Allow the user to choose the increment value instead of always using `4`.
* Add input validation for lowercase and uppercase characters.
* Display the characters with spaces or commas for better readability.
* Create a menu-driven program with multiple character operations.
* Extend the program to work with uppercase alphabets (`A–Z`).
* Add comments throughout the code to make it easier for beginners to understand.

## How It Works

1. The character variable `ch` is initialized with `'a'`.
2. The `do-while` loop prints the current character.
3. `ch = ch + 4` increases the value by 4.
4. The loop continues while `ch <= 'z'`.
5. The program prints:

   **a → e → i → m → q → u → y**

## Concepts Used

* `char` data type
* `do-while` loop
* `printf()`
* Character arithmetic

## Requirements

* C compiler such as GCC
* Any C development environment

## Compile and Run

```bash
gcc main.c -o main
./main
```

## Author

**VISHAL CHANCHLANI**
