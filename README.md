# C Number System Converter

Convert unsigned integers between decimal input and binary or hexadecimal output.

## Objective
Practice base conversion, `strtoull`, buffers, and checked input parsing.

## Technologies Used
C17 standard library.

## Requirements
GCC or Clang; accepts unsigned values representable by `unsigned long long`.

## Working Principle
Decimal input is parsed with full-string and range validation, then formatted using standard conversion specifiers.

## Implementation
`src/base_convert.c` provides reusable parsing and output functions; tests cover valid and invalid input.

## Execution Instructions
`gcc -std=c17 -Wall -Wextra -Werror src/base_convert.c -o convert && ./convert 42`; tests: `gcc -std=c17 -Wall -Wextra -Werror -DTESTING src/base_convert.c tests/test_convert.c -o test && ./test`.

## Circuit Diagram
Not applicable: software utility.

## Results and Output
Decimal 42 formats as binary `101010` and hexadecimal `2a`; these are computed representations.

## Applications
Digital systems and number representation study.

## Future Improvements
Add signed two's-complement and selectable output width.
