# Count Number of Digits in C

## Description

This C program counts the **number of digits in a given integer** using a `while` loop.

The user enters a number, and the program repeatedly divides the number by `10`. Each division removes the last digit. A counter keeps track of how many digits have been removed.

## Example

### Input

```text
ENTER A NUMBER: 12345
```

### Output

```text
5
```

## How It Works

Suppose the user enters `12345`.

| Step    | Number | Count |
| ------- | -----: | ----: |
| Initial |  12345 |     0 |
| 1       |   1234 |     1 |
| 2       |    123 |     2 |
| 3       |     12 |     3 |
| 4       |      1 |     4 |
| 5       |      0 |     5 |

When `num` becomes `0`, the `while` loop stops and the final value of `count` is printed.

## Logic

```text
Start
  ↓
Enter a number
  ↓
count = 0
  ↓
Is number > 0?
  ↓ Yes
number = number / 10
  ↓
count = count + 1
  ↓
Repeat
  ↓ No
Print count
  ↓
End
```

## Concepts Used

* `stdio.h`
* `int` data type
* `scanf()`
* `printf()`
* `while` loop
* Integer division
* Counter variable

## Important Note

This version is designed for **positive integers**.

For example:

```text
12345 → 5 digits
789 → 3 digits
25 → 2 digits
7 → 1 digit
```

For `0`, the current program prints `0`, although mathematically `0` has **1 digit**. This can be improved by adding a special condition for zero.

## Time Complexity

**O(d)**

Where `d` is the number of digits in the input number.

The loop runs once for every digit.

## Future Improvements

* Handle `0` correctly as a one-digit number.
* Add support for negative numbers.
* Use a function to count digits.
* Add input validation.
* Allow the user to count digits repeatedly.
* Display the digits individually.
* Add a menu-driven interface.
* Handle very large numbers using appropriate data types.

## Compile and Run

Using GCC:

```bash
gcc main.c -o main
./main
```

## Folder Structure

```text
count-digit/
│
├── count.c
├── output-image.png
└── README.md
```

## Author

**VISHAL CHANCHLANI**
