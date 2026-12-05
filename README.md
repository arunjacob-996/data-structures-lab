# DS Lab Programs

This workspace contains C implementations for all 16 programs listed in the lab record.

## Build

```bat
gcc -std=c11 -Wall -Wextra program02_array_operations.c -o program02_array_operations
```

To build every program with GCC/Make:

```bat
make
```

## Program 1: GCC, GDB, and Gprof

Use `program01_gcc_gdb_gprof.c` as the sample program:

```bat
gcc -g program01_gcc_gdb_gprof.c -o program01_gcc_gdb_gprof
gdb .\program01_gcc_gdb_gprof.exe
gcc -pg program01_gcc_gdb_gprof.c -o program01_gcc_gdb_gprof_profile
.\program01_gcc_gdb_gprof_profile.exe
gprof program01_gcc_gdb_gprof_profile.exe gmon.out
```
