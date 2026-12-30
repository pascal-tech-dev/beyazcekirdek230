# 04 — Functions

Guide: [chapter 4](https://beej.us/guide/bgc/html/split/functions.html)

## What I learned

- Functions take arguments and can return a value. Argument and return types are declared up front.
- `void` in the parameter list means the function takes no arguments.
- `void` as the return type means the function returns nothing.
- Arguments are copied into parameters (pass by value). Changing the parameter does not change the caller's variable.
- A prototype lets you call a function before its definition:

```c
int foo(void);  /* prototype */

int main(void) {
    int i = foo();
    printf("%d\n", i);
}

int foo(void) {  /* definition */
    return 3490;
}
```

- For an empty parameter list, write `void`.

## Stuck on

-

## Next

- Chapter 05: Pointers
