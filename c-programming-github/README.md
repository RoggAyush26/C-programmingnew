# C Programming Practice

A structured collection of foundational C programs covering basic I/O, conditional statements, loops, and mathematical series.

## Repository Structure

### `01-basics/`
- `hello_world.c` — Prints "Hello, World!"
- `print_pi.c` — Declares and prints a floating-point constant
- `print_char.c` — Declares and prints a character variable
- `add_two_numbers.c` — Reads two integers and prints their sum
- `area_of_rectangle.c` — Calculates area from length and breadth inputs

### `02-conditionals/`
- `age_check.c` — Checks legal age using `if-else`
- `age_check_alt.c` — Alternative `if-else` age check practice
- `pass_or_fail.c` — Determines pass/fail status based on marks
- `grade_calculator.c` — Assigns letter grades (`C`, `B`, `A`, `A+`) using `else-if` ladder
- `number_sign_even_odd.c` — Nested `if-else` to check sign and parity
- `character_case_check.c` — Checks whether an input character is uppercase or lowercase
- `month_name_switch.c` — Prints the month name for numbers `1–12` using `switch-case`

### `03-loops/`
- `for_loop_1_to_10.c` — Prints numbers from 1 to 10 using a `for` loop
- `while_loop_0_to_n.c` — Prints numbers from 0 to `n` using a `while` loop
- `do_while_1_to_5.c` — Prints numbers from 1 to 5 using a `do-while` loop
- `continue_skip_6.c` — Demonstrates `continue` statement (1 to 10, skipping 6)
- `continue_skip_3.c` — Demonstrates `continue` statement (1 to 5, skipping 3)
- `odd_numbers_5_to_50.c` — Prints all odd numbers between 5 and 50
- `break_on_even_input.c` — Continuously reads numbers until an even number is entered
- `break_on_multiple_of_7.c` — Continuously reads numbers until a multiple of 7 is entered

### `04-math-and-series/`
- `sum_natural_numbers.c` — Computes the sum of the first `n` natural numbers and prints them in reverse
- `factorial.c` — Calculates the factorial of a given number `n`
- `multiplication_table.c` — Prints the multiplication table of a number `n`
- `multiplication_table_reverse.c` — Prints the multiplication table of `n` in reverse order (`10` down to `1`)

## How to Compile & Run

```bash
gcc 01-basics/hello_world.c -o hello_world
./hello_world
```
