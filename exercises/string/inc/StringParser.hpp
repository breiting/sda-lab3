#pragma once

#include <string>

/**
 * @brief Parses a semicolon-separated person description.
 *
 * Expected format:
 *   firstName;lastName;age
 *
 * @param input     Input string to parse
 * @param firstName Output parameter for first name
 * @param lastName  Output parameter for last name
 * @param age       Output parameter for age
 *
 * @return true if parsing succeeds, false otherwise
 */
bool ParsePerson(const std::string &input, std::string &firstName, std::string &lastName, int &age);
