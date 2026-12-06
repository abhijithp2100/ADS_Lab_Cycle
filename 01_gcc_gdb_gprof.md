# GCC, GDB, and gprof

The record's first exercise covers compiler and debugger tools rather than a standalone C program.

## GCC options

```sh
gcc program.c -o output       # Choose executable name
gcc -c program.c              # Compile to an object file
gcc -D VALUE=10 program.c     # Define a macro
gcc program.c -lm             # Link the math library
gcc program.c -L/usr/lib -lm  # Add a library search directory
gcc -g program.c -o program  # Include debugging information
gcc -O2 program.c -o program # Optimize
gcc -save-temps program.c     # Keep intermediate files
gcc -pg program.c -o program # Enable profiling
```

## GDB basics

```sh
gcc -g program.c -o program
gdb ./program
```

Useful commands inside GDB: `break main`, `run`, `next`, `print a`, `display a`, and `help break`.

## gprof basics

```sh
gcc -pg program.c -o program
./program
gprof program gmon.out
```

The report includes a flat profile (time and call counts) and a call graph.
