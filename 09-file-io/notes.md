# 09 — File Input/Output

Guide: [chapter 9](https://beej.us/guide/bgc/html/split/file-inputoutput.html)

## What I learned

- C I/O goes through a `FILE *`. It tracks the open file, the current position, and related state.
- Standard streams:
  - `stdin` — keyboard by default
  - `stdout` — screen by default
  - `stderr` — screen by default, for errors
- `printf(...)` and `fprintf(stdout, ...)` are equivalent.
- Redirect on Unix: `./foo > output.txt 2> errors.txt`
- `fopen("hello.txt", "r")` looks in the current working directory. Run this program from `09-file-io/`.
- Always check `fopen()` for `NULL`.
- `FILE *` keeps track of our position in the file. So, when you use `fgetc`, you moved the pointer to next character.
- `EOF`is the end of file and a macro. So, it makes sense now `fgetc` returns a int not a char. Because EOF value is outside the range of char.
- `fgets` reads line by line. It returns NULL on end-of-file or error. If the buffer's not big enough to read in an entire line, it'll just stop reading mid-line, and the next call it will continue reading the rest of the line 
- You know `fprintf` as formatted output. You can do the same thing with `fscanf`. But you need to be careful, `scanf` style functions can be hazadous with untrusted input.
- `fwrite` and `fread` for write and read binary files.
- It is not portable to just `fwrite` an entire struct out to a file. Because compiler is free to add padding to a struct as it sees fit. 
- A big-endian system stores the most significant byte of a word at the smallest memory address and the least significant byte at the largest. A little-endian system, in contrast, stores the least-significant byte at the smallest address.

<img src="../assets/32bit-Endianess.svg" alt="Little-endian vs big-endian layout of a 32-bit integer" width="100%">

- So… how can we fix all these problems with numbers and structs to get our data written in a portable way? The summary is to serialize the data, which is a general term that means to take all the data and write it out in a format that you control, that is well-known, and programmable to work the same way on all platforms

## Stuck on

## Next

- Finish chapter 09, then chapter 10: `typedef`
