# Compilation & Verification Guide

All 150 programs compile cleanly with GCC:

```bash
gcc -Wall -Wextra Day01/Q001.c -o Q001.exe -lm
```

- Programs with math functions (`Q004`, `Q009`, `Q017`, `Q104`) link with `-lm`.
- File-handling programs (`Q121`–`Q130`, `Q147`) read/write local files in the working directory.
