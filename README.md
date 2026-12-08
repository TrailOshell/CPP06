# CPP06

## Makefile usage
The Makefile at root of the project can compile and run all exercises

`0`, `00`: compile and run `ex00`

`1`, `01`: compile and run `ex01`

`2`, `02`: compile and run `ex02`

`all` : compile and run all exercises

`clean`,`fclean` `re`: run their respective command on all of the exercises

`val`, `valgrind`: use `Valgrind`

`d`, `debug`: compile and run debug program using flag `-D DEBUG_MODE=1`

### Makefile ex00
The Makefile inside the folder `ex00` has a few more commands

`r` `run`: compile and run `convert` program

`d` `debug`: compile and run `d_convert` program

`d2` `debug2`: compile and run `d2_convert` program
    `d2` will show all debug messages including `debugConvertVal()` and  `debigDefine()`

## Program ex00 usage (./convert)

run `./convert [Numeric Input]` to run the program.
For example, if you run `./convert 42`, it should output the following
```
42  ========== === == =
char  : '*'
int   : 42
float : 42.0f
double: 42.0
```

if you use `./d_convert' without any argument, it will run all the default tests
`./d2_convert` will show more debug messages, including the variables `long l` and `bool tolerance`

## Program ex01 usage (./serialization)

## Program ex02 usage (./identify)

## Resources dump
<details>
<summary> ex00 math functions and stuff </summary>

- https://www.w3schools.com/cpp/ref_cstdlib_atoi.asp
- https://en.cppreference.com/cpp/types/numeric_limits
- https://www.geeksforgeeks.org/cpp/stringnpos-in-c-with-examples/
- https://www.geeksforgeeks.org/cpp/fabs-in-c/

- https://learninghub.com/glossary/math/math-symbols-and-notation/e-euler-s-number/
- https://www.geeksforgeeks.org/dsa/difference-between-float-and-double/
- https://www.geeksforgeeks.org/cpp/how-to-assign-negative-infinity-in-cpp/
- https://stackoverflow.com/questions/29558756/how-to-initialize-a-float-variable-to-be-infinity-in-c-language
- https://stackoverflow.com/questions/48630106/what-are-the-actual-min-max-values-for-float-and-double-c
- https://stackoverflow.com/questions/3884793/why-is-double-min-value-in-not-negative

- https://en.cppreference.com/cpp/language/user_literal
- https://en.cppreference.com/c/numeric/math/nan
- https://en.cppreference.com/cpp/types/numeric_limits/min

</details>

<details>
<summary> compiling and errors </summary>

- https://stackoverflow.com/questions/22903250/error-nullptr-was-not-declared
- https://stackoverflow.com/questions/10932479/in-gcc-how-can-i-mute-the-fpermissive-warning
- https://stackoverflow.com/questions/2855121/what-is-the-purpose-of-using-pedantic-in-the-gcc-g-compiler

</details>