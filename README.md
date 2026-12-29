# OOP & DSA in C++

A collection of C++ object-oriented programming examples, control-flow basics,
and LeetCode problem solutions.

## Programs

| File | Topic | Notes |
|---|---|---|
| `day1.cpp` | Loops & basic output | Simple `while` loop example. |
| `leet3.cpp` | BFS + Bitmask DP | LeetCode 3568 — *Minimum Moves to Clean the Classroom*. |
| `examples/encapsulation_bank_account.cpp` | Encapsulation | `BankAccount` class with validated deposit/withdraw methods and assertions. |
| `examples/inheritance_shapes.cpp` | Inheritance & Polymorphism | Abstract `Shape` base class with `Rectangle` and `Circle` area/perimeter overrides. |
| `examples/student_record.cpp` | Classes & STL | `StudentRecord` class computing averages and letter grades. |
| `tests/test_leet3.cpp` | Automated tests | Standalone C++17 driver verifying `leet3.cpp` with sample grids. |

## Build & Run

Compile with any C++17 compiler (e.g., `g++`):

```bash
g++ -std=c++17 -Wall -Wextra examples/encapsulation_bank_account.cpp -o bank_account && ./bank_account
g++ -std=c++17 -Wall -Wextra tests/test_leet3.cpp -o test_leet3 && ./test_leet3
```

> Note: `day1.exe` is an existing tracked binary preserved from an earlier commit; `.gitignore` ignores future binaries.
