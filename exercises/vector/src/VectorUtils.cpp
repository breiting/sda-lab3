#include "VectorUtils.hpp"

#include <optional>

std::optional<int> FindFirstEven(const std::vector<int> &values) {
    for (int v : values) {
        if (v % 2 == 0) {
            return v;
        }
    }
    return std::nullopt;
}
