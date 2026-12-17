# C-Standard-checker

A simple C++ language standard checker.

## How to check your C++ standard

1. Download `main.cpp` and open a terminal in the folder containing it.
2. Build and run using the instructions for your operating system.

### Linux or macOS

To check the compiler's default language standard:

```bash
g++ main.cpp -o c-standard-checker
./c-standard-checker
```

To test a specific language standard, replace `c++17` with another supported value, such as `c++20` or `c++23`:

```bash
g++ -std=c++20 main.cpp -o c-standard-checker
./c-standard-checker
```

### Windows with Visual Studio

Open a **Developer Command Prompt for Visual Studio**, enter the folder containing `main.cpp`, and run:

```bat
cl /EHsc main.cpp
main.exe
```
