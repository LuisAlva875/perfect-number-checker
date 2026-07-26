# Perfect Number Checker

A C program that determines whether a given number is perfect by calculating and analyzing its divisors.

## Overview

This project implements an algorithm to identify perfect numbers.

A perfect number is a positive integer that is equal to the sum of its proper divisors, excluding itself.

For example:

```
6 = 1 + 2 + 3
```

Since the sum of its divisors is equal to the original number, 6 is classified as a perfect number.

The program uses iterative divisor checking to calculate the sum and determine the result.

## Features

- User input for number evaluation.
- Divisor calculation.
- Perfect number verification.
- Console-based execution.
- Function-based implementation.

## Screenshot

![Perfect Number Checker](assets/images/perfect_number_checker_demo.jpg)

## Technologies

- C
- Standard C Library
- Dev-C++

## Project Structure

```text
.
├── assets
│   └── images
│       └── perfect_number_checker_demo.jpg
├── perfect_number_checker.cpp
├── README.md
├── LICENSE
└── .gitignore
```

## How to Compile

Using GCC:

```bash
g++ perfect_number_checker.cpp -o perfect_number_checker
```

## How to Run

Windows:

```bash
perfect_number_checker.exe
```

Linux/macOS:

```bash
./perfect_number_checker
```

## Concepts Demonstrated

- Functions in C
- Iterative algorithms
- Number theory basics
- Divisor calculation
- Conditional logic
- Console programming

## Future Improvements

- Return the calculated sum from the function.
- Improve variable scope management.
- Add support for checking multiple numbers.
- Optimize divisor searching.
- Add automated test cases.

## License

This project is licensed under the MIT License.

## Author

Luis Alva
