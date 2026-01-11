#include <iostream>
#include <array>
#include <cstdint>

int main() {
    std::array<uint8_t, 4> f00f = {0xF0, 0x0F, 0xC7, 0xC8};

    std::cout << "F00F instruction bytes: ";
    for (auto b : f00f) {
        std::cout << std::hex << static_cast<int>(b) << ' ';
    }

    std::cout << "\n(Not executed — safe demo)\n";
    return 0;
}
