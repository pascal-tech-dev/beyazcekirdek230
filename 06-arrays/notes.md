# 06 — Arrays

Guide: [chapter 6](https://beej.us/guide/bgc/html/split/arrays.html)

## What I learned

- C arrays are thin: under the hood they are closely tied to pointers.
- C does not store the array length. Keep the length in a separate variable.
- `sizeof array / sizeof array[0]` works only in the scope where the array was declared.
- When you pass an array to a function, it decays to a pointer to the first element, so `sizeof` no longer gives the array length.
- `int *p = a;` points at the first element. `a[i]` and `*(a + i)` are the same idea.

## Stuck on

-

## Next

- Chapter 07: Strings
