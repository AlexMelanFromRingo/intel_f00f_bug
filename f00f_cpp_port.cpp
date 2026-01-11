#include <cstdio>
#include <cstdint>

int main() {
    std::puts("Testing for F00F bug...");

    alignas(16) static const uint8_t buffer[] = {
        0xF0, 0x0F, 0xC7, 0xC8
    };

    // Приведение массива байт к указателю на функцию
    auto adios = reinterpret_cast<void(*)()>(
        const_cast<uint8_t*>(buffer)
    );

    adios();

    std::puts("If you read this, your CPU does not have the F00F bug");
    return 0;
}
