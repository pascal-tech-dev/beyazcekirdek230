# 02 — Hello, World!

Guide: [chapter 2](https://beej.us/guide/bgc/html/split/hello-world.html)

## What I learned

- `man 3 printf` opens the library manual for `printf`.
- In `man`: `j` / `k` move one line, `b` / space move a page, `g` / `G` jump to start / end.
- Manual sections: 1 commands, 2 syscalls, 3 library functions, 4 devices, 5 file formats, 8 admin.
- Compilation turns source into a form the machine can run. C is compiled to machine code.
- Useful builds:
  - `gcc -std=c17 hello.c -o hello`
  - `gcc -std=c17 -Wall -Wextra -Wpedantic -g hello.c -o hello`
- Flags: `-std=c17` selects C17, `-Wall` / `-Wextra` enable warnings, `-Wpedantic` checks the standard, `-g` adds debug info, `-o` sets the executable name.

## Stuck on

-

## Next

- Chapter 03: Variables and Statements
