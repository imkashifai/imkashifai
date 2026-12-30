# Longest high signal

New AI-assisted portfolio exercise revisiting semester one. Original class submission unavailable.

Read eight integer readings from 0 to 100. A pointer moves through the array once. Reset the current run below 70 and update the best span on strict improvement. Output the earliest zero-based start and length. No matches give -1 0. Linear time and constant extra space. A fixed threshold ignores noise.

## Run from this folder on Linux

```sh
g++ -std=c++17 -Wall -Wextra -pedantic signal.cpp -o demo
echo '70 80 1 2 3 4 90 95' | ./demo
```

## Expected output

```text
0 2
```

Input is read from standard input. Missing or invalid required values produce exit code 2. Extra values are ignored. Only standard stream I/O is imported. Run `python3 test.py` for all three exercises.
