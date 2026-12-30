# C cheatsheet

## Build

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic -g file.c -o file
./file
```

## `printf` formats

| Specifier | Type |
|---|---|
| `%d` | `int` |
| `%f` | `float` / `double` |
| `%c` | `char` |
| `%s` | string (`char *`) |
| `%zu` | `size_t` |
| `%p` | pointer, cast to `(void *)` |

## Pointers

- `&x` — address of `x`
- `*p` — value at the address in `p`
- `p->field` — field of the struct that `p` points to
- `NULL` — pointer that points at nothing

## Strings

- Strings end with `'\0'`
- `char *s = "text";` — do not modify
- `char s[] = "text";` — mutable copy
- Copy with `strcpy()`, not `=`

## Files

| Mode | Meaning |
|---|---|
| `"r"` | read text |
| `"w"` | write text, truncate |
| `"a"` | append text |
| `"rb"` / `"wb"` | binary read / write |

Always check `fopen()` for `NULL`, then `fclose()`.

## Memory

```c
int *p = malloc(sizeof *p * n);
if (p == NULL) {
    return 1;
}
free(p);
```
