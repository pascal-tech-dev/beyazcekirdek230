# 10 — Typedef

Guide: [chapter 10](https://beej.us/guide/bgc/html/split/typedef-making-new-types.html)

## What I learned
- Basically, you take an existing type and you make an alias for it with `typedef`
- For this reason, it’s quite common to find typedef at file scope (“global”) so that all functions can use the new types at will.
```
//  original name
//            |
//            v
//      |-----------|
typedef struct animal {
    char *name;
    int leg_count, speed;
} animal;                         // <-- new name

struct animal y;  // This works
animal z;         // This also works because "animal" is an alias
```
```
//  Anonymous struct! It has no name!
//         |
//         v
//      |----|
typedef struct {
    char *name;
    int leg_count, speed;
} animal;                         // <-- new name

//struct animal y;  // ERROR: this no longer works--no such struct!
animal z;           // This works because "animal" is an alias
```
```
//  Anonymous struct! It has no name!
//         |
//         v
//      |----|
typedef struct {
    char *name;
    int leg_count, speed;
} animal;                         // <-- new name

//struct animal y;  // ERROR: this no longer works--no such struct!
animal z;           // This works because "animal" is an alias
```
```
//        voila!
//      |---------|
typedef long double app_float;

// and no need to change this line:

app_float f1, f2, f3;  // Now these are all long doubles
```
```
typedef int *intptr;

int a = 10;
intptr x = &a;  // "intptr" is type "int*"
```

## Stuck on

## Next

- Finish chapter 10 `typedef`
