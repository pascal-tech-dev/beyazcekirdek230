# 09 exercises

Do these after the matching section in the guide. Write each one as its own `.c` file in this folder.

1. `read_eof.c` — open `hello.txt` and print every character until `EOF`.
2. `read_lines.c` — open `quote.txt` and print each line with a line number, using `fgets()`.
3. `formatted_input.c` — read `whales.txt` with `fscanf()` and print each record.
4. `write_text.c` — create `output.txt` with `fputc()`, `fprintf()`, and `fputs()`.
5. Check every `fopen()` call. If it returns `NULL`, print an error to `stderr` and return `1`.

Run from this folder, or use `make run CHAPTER=09`.
