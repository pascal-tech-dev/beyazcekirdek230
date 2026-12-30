# Beej C study notes

Personal practice repo for [Beej's Guide to C Programming](https://beej.us/guide/bgc/html/split/index.html).

The folder and file rules live in [FORMAT.md](FORMAT.md). Update this README when a chapter is finished.

## Progress

| Chapter | Folder | Status |
|---|---|---|
| 01 Foreword | `01-foreword/` | done |
| 02 Hello, World! | `02-hello-world/` | done |
| 03 Variables and Statements | `03-variables-and-statements/` | done |
| 04 Functions | `04-functions/` | done |
| 05 Pointers | `05-pointers/` | done |
| 06 Arrays | `06-arrays/` | done |
| 07 Strings | `07-strings/` | done |
| 08 Structs | `08-structs/` | done |
| 09 File Input/Output | `09-file-io/` | done |
| 10 typedef: Making New Types | `10-typedef` | in progress |
| 11 `pointers-ii` | — | next |
| 12 `manual-memory-alloc` | — | next |
| 13 `scope` | — | next |
| 11–41 | create the folder when you start the chapter | later |

## Layout

```text
NN-topic/
  notes.md       your notes
  exercises.md   optional practice
  *.c            one program per file
  *.txt          sample input, if needed
```

Also at the root:

- [FORMAT.md](FORMAT.md) — naming and notes template
- [cheatsheet.md](cheatsheet.md) — short C reminders
- [bugs.md](bugs.md) — mistakes to remember
- `Makefile` — build and run helpers

## Build

```bash
make
make CHAPTER=09
make CHAPTER=09-file-io
make run CHAPTER=02
make run CHAPTER=02-hello-world
make asan CHAPTER=09
make list
make clean
```

`CHAPTER` accepts either the number (`02`) or the folder name (`02-hello-world`). `make run` starts programs from that chapter folder, so `fopen("hello.txt", "r")` finds the local sample file.

Manual build, if you want it:

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic -g 02-hello-world/hello.c -o hello
./hello
```

## How to add the next chapter

1. Create `10-typedef/`.
2. Copy the `notes.md` template from [FORMAT.md](FORMAT.md).
3. Add one `.c` file per experiment.
4. Mark chapter 09 done and chapter 10 in progress in the table above.
