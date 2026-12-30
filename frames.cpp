#include <iostream>
int main() {
    int pixels[2][3][3];
    for (auto &frame : pixels)
        for (auto &row : frame)
            for (int &p : row)
                if (!(std::cin >> p) || p < 0 || p > 255) return 2;
    int changed = 0;
    for (int r = 0; r < 3; ++r) {
        for (int c = 0; c < 3; ++c) {
            int delta = pixels[1][r][c] - pixels[0][r][c];
            bool active = delta >= 20 || delta <= -20;
            changed += active;
            std::cout << (active ? '#' : '.');
        }
        std::cout << '\n';
    }
    std::cout << changed << '\n';
}
