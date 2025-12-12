#pragma once

#include <optional>
#include <vector>

/**
 * @brief Finds the first even number in a vector.
 *
 * @param values Input vector (not modified)
 * @return std::optional<int> containing the first even value,
 *         or std::nullopt if none exists.
 */
std::optional<int> FindFirstEven(const std::vector<int> &values);
