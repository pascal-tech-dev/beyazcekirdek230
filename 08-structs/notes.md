# 08 — Structs

Guide: [chapter 8](https://beej.us/guide/bgc/html/split/structs.html)

## What I learned

- A `struct` bundles several variables into one type.
- Access fields with `.` on a struct and `->` on a pointer to a struct.
- Designated initializers: `.name = "umut", .age = 28`.
- Passing a struct copies it. Passing `struct person *` lets the function change the original.
- Compare structs field by field. `memcmp()` is unsafe because of padding bytes.

## Stuck on

-

## Next

- Chapter 09: File Input/Output
