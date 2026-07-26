# Decimal Base Converter

A C++ console application that instantly converts decimal numbers 
to Binary, Hexadecimal, and Octal — runs continuously until you decide to quit.

## Features

- Convert any decimal number to Binary, Hexadecimal, and Octal simultaneously
- Supports large numbers using `long long`
- Runs in a loop — convert as many numbers as you want in one session
- Type -1 to exit the program

## Example Output
Type a Number:
255
OCTAL: 377
HEXADECIMAL: ff
BINARY: 11111111

## How to Run

1. Clone the repository
2. Open the project in CLion
3. Build and run
4. Type any decimal number and press Enter
5. Type -1 to quit

## Built With

- C++20
- CLion
- Standard libraries: `<iostream>`, `<algorithm>`

## What I Learned

- Using `cout` manipulators (`oct`, `hex`, `dec`) to print numbers in different bases
- Manual binary conversion using division and remainder logic
- String building and reversal with `<algorithm>`

## Author
Land Wirya
Built as a self-directed C++ learning project to practice
number systems — useful for CS coursework forever.
