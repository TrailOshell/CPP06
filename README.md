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