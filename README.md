# Arbitrary Precision Calculator (APC)

## Description
The Arbitrary Precision Calculator is a C-based project that performs arithmetic operations on large numbers using doubly linked lists.

Unlike standard integer data types, this project stores each digit in a separate node, allowing calculations with numbers of arbitrary length, subject to available memory.

## Features
- Addition (+)
- Subtraction (-)
- Multiplication (x)
- Division (/)
- Modulus (%)
- Supports positive and negative numbers
- Handles carry and borrow operations
- Removes unnecessary leading zeros
- Validates command-line arguments
- Handles division by zero

## Technologies Used
- C Programming
- Doubly Linked Lists
- Dynamic Memory Allocation
- Makefile
- Git and GitHub

## Compilation

Compile the project using:

    make

## Usage

Run the program using:

    ./a.out <operand1> <operator> <operand2>

## Examples

Addition:

    ./a.out 1234 + 123
    Result = 1357

Subtraction:

    ./a.out 1000 - 1
    Result = 999

Multiplication:

    ./a.out -1234 x -123
    Result = 151782

Division:

    ./a.out -1234 / 123
    Result = -10

Modulus:

    ./a.out 1234 % 123
    Result = 4

## Error Handling
- Invalid operands
- Invalid operators
- Division by zero
- Missing command-line arguments

## Author
Bhagyashri Badakali
