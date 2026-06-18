#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>

int main() {
    std::string binaryStr;
   std::string stoull;
    std::cout << "Enter a binary number: ";
    std::cin >> binaryStr;

    try {
        // 1. Convert Binary String to Decimal (Base 10)
        // std::stoull converts a string to an unsigned long long based on the given base (2 for binary)
        unsigned long long decimalValue = std::stoull(binaryStr, nullptr, 2);

        // 2. Convert Decimal to Octal using stream manipulators
        std::stringstream octalStream;
        octalStream << std::oct << decimalValue;

        // 3. Convert Decimal to Hexadecimal (uppercase) using stream manipulators
        std::stringstream hexStream;
        hexStream << std::hex << std::uppercase << decimalValue;

        // --- Output the Results ---
        std::cout << "\n--- Conversion Results ---" << std::endl;
        std::cout << "Binary:      " << binaryStr << std::endl;
        std::cout << "Decimal:     " << decimalValue << std::endl;
        std::cout << "Octal:       " << octalStream.str() << std::endl;
        std::cout << "Hexadecimal: " << hexStream.str() << std::endl;

    } catch (const std::invalid_argument& e) {
        std::cerr << "\nError: Invalid binary string! Please use only 0s and 1s." << std::endl;
    } catch (const std::out_of_range& e) {
        std::cerr << "\nError: The binary number is too large to process." << std::endl;
    }

    return 0;
}
