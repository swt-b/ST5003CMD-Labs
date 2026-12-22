# Lab 2.1: C Libraries, Linking, and ELF Executable Structure

**Module:** ST5003CMD Operating Systems, Security, and Networks

## Objectives
- Understand how C programs use standard libraries
- Identify C header files and library files
- Compare static and dynamic linking
- Inspect an ELF executable with `readelf`
- Check linked libraries with `ldd`

## Program
`procinfo.c` displays information about the running process, including its process ID, parent process ID and the current time.

## Commands Used
```bash
gcc -static procinfo.c -o procinfo_static
gcc procinfo.c -o procinfo_dynamic
ls -lh procinfo_static procinfo_dynamic
readelf -h procinfo_dynamic   # ELF header
readelf -l procinfo_dynamic   # program headers
readelf -d procinfo_dynamic   # dynamic section
ldd procinfo_dynamic
ldd procinfo_static
```

## Static vs Dynamic Linking
| Static | Dynamic |
|---|---|
| Library code is included in the executable | Libraries are loaded separately |
| Larger executable | Smaller executable |
| No shared libraries needed at runtime | Depends on shared libraries |
| `ldd` reports "not a dynamic executable" | `ldd` lists the required libraries |

## What I Learned
How a C program is compiled, linked and prepared to run on Linux.
