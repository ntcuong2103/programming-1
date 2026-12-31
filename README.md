# C Programming

Code demos and practice materials for the C Programming course in the Winter Semester 2026.

## Resources

- **Slides:** [bonigarcia/c-programming](https://github.com/bonigarcia/c-programming)
- **Practice:** [hung-leduy/cse-programming1](https://github.com/hung-leduy/cse-programming1)

## Topics covered

The repository includes examples for:

- Basic types, constants, variables, scope, and operators
- Arrays, strings, vectors, and structs
- Pointers and function pointers
- Dynamic memory allocation and linked lists
- Input and output
- Enumerations and custom types
- Mock exam practice

## Repository layout

- `*.c` and `*.h` - introductory C examples
- `array-string/` and `array-string2/` - array, string, struct, and vector examples
- `pointer/` - pointer and function-pointer examples
- `dynamic-memory/` - stack, heap, allocation, and linked-list examples
- `io/` - standard input and output examples
- `c-mock-exam/` - the C mock exam source

## Build an example

Compile a single C source file with GCC:

```sh
gcc -Wall -Wextra -g main.c -o main
./main
```

For examples with multiple source files, use all relevant `.c` files:

```sh
gcc -Wall -Wextra -g odd.c main.c -o odd-example
./odd-example
```
