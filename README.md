# DSA Engineering Lab

A learning repository for data structures, algorithms and applied engineering in C++.

The goal is to understand, implement, test and eventually benchmark solutions to practical problems, rather than collect answers to coding questions.

## Learning log

| Day | Topics | Progress |
| --- | --- | --- |
| [01](Day01/) | Time and space complexity | Concepts studied; more practice needed |
| [02](Day02/) | Arrays, traversal, basic operations | Basic exercises attempted; remaining implementations to practise |
| [03](Day03/) | Vectors, strings, searching, sorting, two pointers, prefix sums, sliding window | Concepts studied; independent implementation pending |
| 04–07 | Recursion, backtracking, linked lists and remaining foundations | Planned |

## Run the examples

Requires a C++17 compiler. From the repository root in Windows PowerShell:

```powershell
g++ -std=c++17 -Wall -Wextra Day01/complexity.cpp -o day01.exe
.\day01.exe
g++ -std=c++17 -Wall -Wextra Day02/arrays.cpp -o day02.exe
.\day02.exe
g++ -std=c++17 -Wall -Wextra Day03/algorithms.cpp -o day03.exe
.\day03.exe
```

Each program includes small checks using `assert`. These check expected results, not measured performance.

## Next steps

- Reimplement selected examples independently and add personal solutions and test cases.
- Build small applications using the algorithms.
- Study engineering articles and compare solutions through reproducible benchmarks.

## Authorship and progress

The initial notes and reference implementations were prepared with AI assistance as guided study material. They are not presented as independently authored solutions. Personal implementations, experiments and results will be added as the learning progresses.

License: MIT.
