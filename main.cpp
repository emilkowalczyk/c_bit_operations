#include <iostream>
#include <cstdint>

uint8_t reverseBits(uint8_t number) {
    uint8_t result = 0;
    for (int i = 0; i < 8; i++) {
        result = (result << 1) | (number & 1);
        number = number >> 1;
    }
    return result;
}

int main() {
    uint8_t number = 0;
    number = number | (1 << 2);
    if (number & (1 << 2)) {
        std::cout << "Bit" << std::endl;
    }
    number = number & ~(1 << 2);
    std::cout << (int)number << std::endl;

    // std::cout << (int)reverseBits(192) << std::endl;
}