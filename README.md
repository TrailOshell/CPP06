# CPP06

## Makefile usage
The Makefile at root of the project can compile and run all exercises

`r` : compile and execute all exercises

`0r`: compile and execute `ex00`

`1r`: compile and execute `ex01`

`2r`: compile and execute `ex02`

`clean`,`fclean` `re`: execute their respective command on all of the exercises

`val`, `valgrind`: use `Valgrind`

`d`, `debug`: compile and run debug program using flag `-D DEBUG_MODE=1`

### Makefile ex00
The Makefile inside the folder `ex00` has a few more commands

`r` `execute`: compile and execute `convert` program

`d` `debug`: compile and execute `d_convert` program

`d2` `debug2`: compile and execute `d2_convert` program
    `d2` will show all debug messages including `debugConvertVal()` and  `debigDefine()`

## ex00 usage

`./convert [Numeric Input]` to execute the program.
For example, if you use `./convert 42`, it should output the following
```
42  ========== === == =
char  : '*'
int   : 42
float : 42.0f
double: 42.0
```

if you use `./d_convert' without any argument, it will use all the default tests
`./d2_convert` will show more debug messages, including the variables `long l` and `bool tolerance`

## ex01 usage

`./serialization` with no argument for simple test output
`./serialization [name] [surname] [age]` for testing with input
`./d2_serialization [raw_address]` for testing undefined behaviour on deserializing random address

## ex02 usage
`./identify` test once
`./d_identify` test 5 times by default
`./d_identify [times]` to input how many times to iterate the test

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

<details>
<summary> ex01 </summary>

- https://www.geeksforgeeks.org/cpp/reinterpret_cast-in-c-type-casting-operators/
- https://en.cppreference.com/cpp/language/reinterpret_cast

</details>

<details>
<summary> ex02 </summary>

- https://www.geeksforgeeks.org/cpp/dynamic-_cast-in-cpp/

</details>