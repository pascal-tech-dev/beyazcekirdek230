# Repo format

Keep this file as the reminder for how the repo is organized.

## Folder names

One folder per Beej chapter:

```text
NN-short-topic/
```

Examples: `02-hello-world/`, `09-file-io/`, `12-manual-memory/`.

Use two digits so folders sort in chapter order. Create a new folder only when you start that chapter.

## Files inside a chapter folder

| File | Purpose |
|---|---|
| `notes.md` | Your notes for that chapter |
| `exercises.md` | Optional practice prompts |
| `*.c` | One program per file; each file has its own `main()` |
| `*.h` | Headers, starting around chapter 17 |
| `*.txt` | Sample input for programs in that folder |
| `Makefile` | Only if the chapter needs a local build, such as chapter 17 |

## `notes.md` template

```markdown
# NN — Chapter title

Guide: [chapter NN](https://beej.us/guide/bgc/html/split/....html)

## What I learned

-

## Stuck on

-

## Next

- Chapter NN+1: ...
```

Write notes in your own words. Keep code snippets short.

## Naming

- Folders and files: lowercase, hyphens in folder names, underscores in C filenames if needed.
- C files: descriptive names, for example `pointers.c`, `read_lines.c`.
- Do not reuse `dummy.txt`. Notes go in `notes.md`.

## Build

From the repo root:

```bash
make
make CHAPTER=09
make CHAPTER=09-file-io
make run CHAPTER=02
make run CHAPTER=02-hello-world
make asan CHAPTER=09
make clean
```

`CHAPTER` can be the number or the folder name.

Binaries go to `build/`. Sample data files stay in the chapter folder. `make run` starts the program with that folder as the working directory, so `fopen("hello.txt", "r")` finds the local file.

## Progress

Update the table in `README.md` when a chapter is done.
