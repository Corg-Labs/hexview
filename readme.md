# Hex View

Hexdump clone: hex + ASCII view of any file, in C.

A small, self-contained demo written in **pure C** — no external libraries,
just the standard library and POSIX. Part of the [Corg-Labs](https://github.com/Corg-Labs)
collection of single-file C programs.

---

## How It Works

1. Input is read 16 bytes at a time
2. Each row prints the byte offset, then 16 hex values
3. A gap splits the row into two 8-byte halves for readability
4. Printable bytes are shown in an ASCII gutter, others as '.'

---

## Build

```
gcc hexview.c -o hexview
```

## Run

```
./hexview file        # or:  cat file | ./hexview
```

## Controls

Pass a file as an argument, or pipe data on stdin.
