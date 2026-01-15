#include "StringParser.hpp"

#include <string>

bool ParsePerson(const std::string &input, std::string &firstName, std::string &lastName, int &age) {
    const auto pos1 = input.find(';');
    if (pos1 == std::string::npos) {
        return false;
    }

    const auto pos2 = input.find(';', pos1 + 1);
    if (pos2 == std::string::npos) {
        return false;
    }

    firstName = input.substr(0, pos1);
    lastName = input.substr(pos1 + 1, pos2 - pos1 - 1);
    const std::string ageStr = input.substr(pos2 + 1);

    if (firstName.empty() || lastName.empty() || ageStr.empty()) {
        return false;
    }

    try {
        age = std::stoi(ageStr);
    } catch (...) {
        return false;
    }

    return true;
}
