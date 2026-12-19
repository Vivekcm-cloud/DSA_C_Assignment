# DSA C Programming Assignment — 13 Programs

This repository contains 13 independent C99 programs. Each question has its own folder (`Q01` to `Q13`) with:
- `question.txt`
- `input.txt`
- `program.c`
- `output.txt`
- `submission.pdf`
- `README.md`

## Run any program
Open its folder and compile:
```bash
gcc -std=c99 -Wall -Wextra program.c -o program
./program < input.txt
```

## Important interpretation
- Q6 treats a “unique element” as a value that occurs exactly once.
- Q8 interprets “right diagonal” as the secondary/anti-diagonal (top-right to bottom-left).
- Q5 reads the rotation count `k` after the array and prints both left and right rotations.
- Q3 input order after the array is: inserted value, insertion position, deletion position. Positions are 1-based.
- Q7 prints 0-based indices, as in the examples.
