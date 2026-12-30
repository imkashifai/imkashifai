#include <iostream>
int main() {
    int values[8];
    for (int &v : values)
        if (!(std::cin >> v) || v < 0 || v > 100) return 2;
    int longest = 0, run = 0, start = -1;
    for (const int *p = values; p != values + 8; ++p) {
        run = *p >= 70 ? run + 1 : 0;
        if (run > longest) {
            longest = run;
            start = static_cast<int>(p - values) - run + 1;
        }
    }
    std::cout << start << ' ' << longest << '\n';
}
