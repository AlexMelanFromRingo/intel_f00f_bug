#include <iostream>
#ifdef __x86_64__
#include <cpuid.h>
#endif

int main() {
#ifdef __x86_64__
    unsigned int eax, ebx, ecx, edx;
    __get_cpuid(1, &eax, &ebx, &ecx, &edx);

    unsigned family = ((eax >> 8) & 0xF);
    unsigned model  = ((eax >> 4) & 0xF);

    std::cout << "CPU family: " << family << "\n";
    std::cout << "CPU model: " << model << "\n";

    if (family == 5) {
        std::cout << "Potentially affected by F00F bug\n";
    } else {
        std::cout << "Not affected by F00F bug\n";
    }
#else
    std::cout << "Not x86 CPU\n";
#endif
}

