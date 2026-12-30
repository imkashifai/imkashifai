# Frame difference

New AI-assisted portfolio exercise revisiting semester one. Original class submission unavailable.

Read two 3 × 3 grayscale frames in row order, with integer values from 0 to 255. Compare corresponding pixels and mark absolute changes of at least 20 with #. Print the mask and the total. Time and storage scale with pixel count. Lighting changes also trigger the mask.

## Run from this folder on Linux

```sh
g++ -std=c++17 -Wall -Wextra -pedantic frames.cpp -o demo
echo '20 0 0 0 0 0 0 0 0 0 19 20 0 0 0 0 0 0' | ./demo
```

## Expected output

```text
#.#
...
...
2
```

Input is read from standard input. Missing or invalid required values produce exit code 2. Extra values are ignored. Only standard stream I/O is imported. Run `python3 test.py` for all three exercises.
