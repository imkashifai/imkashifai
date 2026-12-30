# Maze route

New AI-assisted portfolio exercise revisiting semester one. Original class submission unavailable.

Read 25 cells in row order. Dots are open and # marks a wall. Search from top left to bottom right recursively, marking visited cells to avoid cycles. Stars show a route or the word blocked indicates failure. Each cell is explored at most once. Time and worst-case recursion depth scale with cell count. The route may be longer than necessary.

## Run from this folder on Linux

```sh
g++ -std=c++17 -Wall -Wextra -pedantic grid.cpp -o demo
echo '..### .#### .#### .#### .....' | ./demo
```

## Expected output

```text
*.###
*####
*####
*####
*****
```

Input is read from standard input. Missing or invalid required values produce exit code 2. Extra values are ignored. Only standard stream I/O is imported. Run `python3 test.py` for all three exercises.
