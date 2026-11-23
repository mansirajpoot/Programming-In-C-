# File Handling in C Summary

- Text modes: `"r"`, `"w"`, `"a"`; Binary modes: `"rb"`, `"wb"`
- Character I/O (`fgetc`/`fputc`), line I/O (`fgets`), formatted I/O (`fprintf`/`fscanf`), and struct I/O (`fread`/`fwrite`)
- Always check `fp == NULL` and call `fclose(fp)`.
