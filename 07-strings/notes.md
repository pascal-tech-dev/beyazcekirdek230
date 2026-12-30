# 07 — Strings

Guide: [chapter 7](https://beej.us/guide/bgc/html/split/strings.html)

## What I learned

- A C string is a pointer to the first character, plus a `NUL` (`'\0'`) terminator.
- `"Hello!"` is stored as `"Hello!\0"`.
- `char *s = "Hello!";` points at a string literal. Do not modify it.
- `char s[] = "Hello!";` is a mutable array copy.
- `=` copies the pointer, not the characters. Use `strcpy()` or copy byte by byte.
- `strlen()` returns `size_t`. Include `<string.h>`.

## Stuck on

-

## Next

- Chapter 08: Structs
