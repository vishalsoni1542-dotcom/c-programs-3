# Sum of First and Last Digit in C

## Description

This C program finds the **sum of the first digit and the last digit** of a given positive integer.

The program uses the **modulus (`%`) operator** to find the last digit and integer division (`/`) to repeatedly remove the last digit until only the first digit remains.

Finally, it adds the first digit and last digit and displays the result.

## Example

### Input

```text
ENTER A NUMBER: 12345
```

### Output

```text
6
```

### Explanation

For the number `12345`:

* **Last digit** = `5`
* **First digit** = `1`
* **Sum** = `1 + 5 = 6`

Therefore, the output is:

```text
6
```

## How It Works

### Step 1: Read the Number

The program asks the user to enter an integer.

```c
scanf("%d",&num);
```

### Step 2: Find the Last Digit

The modulus operator `%` is used:

```c
last = num % 10;
```

For example:

```text
12345 % 10 = 5
```

So, the last digit is `5`.

### Step 3: Find the First Digit

The `while` loop repeatedly divides the number by `10`:

```c
while(num >= 10){
    num = num / 10;
}
```

For `12345`:

```text
12345 → 1234 → 123 → 12 → 1
```

When `num` becomes `1`, it is the first digit.

### Step 4: Add First and Last Digits

```c
printf("%d", num + last);
```

Therefore:

```text
1 + 5 = 6
```

## Logic

```text
Start
  ↓
Enter a number
  ↓
Find last digit using num % 10
  ↓
Repeat while num >= 10
  ↓
num = num / 10
  ↓
First digit is remaining num
  ↓
First digit + Last digit
  ↓
Display result
  ↓
End
```

## More Examples

| Input | First Digit | Last Digit | Sum |
| ----: | ----------: | ---------: | --: |
| 12345 |           1 |          5 |   6 |
|   789 |           7 |          9 |  16 |
|  4567 |           4 |          7 |  11 |
|  9021 |           9 |          1 |  10 |
|   123 |           1 |          3 |   4 |

## Concepts Used

* `stdio.h`
* Integer variables
* `scanf()`
* `printf()`
* `while` loop
* Modulus operator `%`
* Integer division `/`
* Basic arithmetic operations

## Operators Used

### Modulus Operator `%`

The `%` operator returns the remainder.

```c
12345 % 10
```

Result:

```text
5
```

It is useful for extracting the **last digit**.

### Division Operator `/`

Integer division by `10` removes the last digit.

```text
12345 / 10 = 123
123 / 10 = 12
12 / 10 = 1
```

This technique is used to find the **first digit**.

## Future Improvements

* Add support for negative numbers.
* Add input validation.
* Handle zero separately.
* Create a separate function for finding the first digit.
* Allow the user to perform the operation multiple times.
* Add a menu-driven interface.
* Support larger numbers using `long long`.

## Compile and Run

Using GCC:

```bash
gcc main.c -o main
./main
```

## Folder Structure

```text
first-last-add/
│
├── first-last-add.c
├── output-image.png
└── README.md
```

## Author

**VISHAL CHANCHLANI**
