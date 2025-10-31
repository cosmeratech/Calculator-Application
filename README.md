# Calculator Application

A C++ console-based calculator supporting five arithmetic operations with interactive user interface.

## Features

- **Addition (a/A)**: Add multiple numbers sequentially
- **Subtraction (s/S)**: Subtract two numbers (always positive result)
- **Multiplication (m/M)**: Multiply multiple numbers sequentially
- **Division (d/D)**: Divide two numbers (larger by smaller)
- **Modulus (o/O)**: Calculate remainder of two numbers

## Usage

### Compilation

```bash
g++ Calculatorapp.cpp -o CalculatorApp
```

### Running

```bash
./CalculatorApp
```

### Operations

1. Press `a` or `A` for addition
2. Press `s` or `S` for subtraction
3. Press `m` or `M` for multiplication
4. Press `d` or `D` for division
5. Press `o` or `O` for modulus

### Examples

- **Addition**: Add numbers one by one, confirm with `y` to add more or `n` to finish
- **Subtraction/Division/Modulus**: Enter two numbers, result uses larger number as base
- After each operation, choose `y` to continue or `n` to exit

## Implementation Details

- Uses `goto` statements for flow control
- Separate functions for each operation
- Input validation for operation selection and continuation prompts
- Integer-based arithmetic operations

## Notes

- Division and modulus operations always use the larger number as the dividend
- Addition and multiplication support multiple sequential inputs
- All results are displayed as integers
