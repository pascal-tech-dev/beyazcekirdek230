# 03 — Variables and Statements

Guide: [chapter 3](https://beej.us/guide/bgc/html/split/variables-and-statements.html)

## What I learned

- An index into memory is also called an address, a location, or a pointer.
- A variable is a name for data stored in memory at some address.
- Uninitialized variables have an indeterminate value. Initialize them before use.
- In C, `0` means false and non-zero means true.
- Arithmetic: `+ - * / %` and the shorthand forms `+= -= *= /= %=`.
- Ternary: `y += x > 10 ? 17 : 37;`
- `sizeof` gives the size in bytes of the type of an expression. The result type is `size_t`. Print it with `%zu`.
- Use `do-while` when the loop body must run at least once.
- `for (;;)` is an infinite loop.
- `switch` can use `char` because a `char` is an integer type. Remember `break`.

## Stuck on

-

## Next

- Chapter 04: Functions
