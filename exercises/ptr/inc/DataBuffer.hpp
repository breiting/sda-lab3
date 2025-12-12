#pragma once

#include <cstddef>
#include <memory>

/**
 * @brief A simple dynamically allocated integer buffer.
 *
 * This class demonstrates RAII by allocating memory in the constructor
 * and releasing it in the destructor.
 *
 * The class itself does NOT use smart pointers internally on purpose.
 * Ownership is managed externally using std::unique_ptr.
 */
class DataBuffer {
   public:
    explicit DataBuffer(size_t size);
    ~DataBuffer();

    size_t Size() const;
    int *Data();

    // Disable copy to enforce unique ownership semantics
    DataBuffer(const DataBuffer &) = delete;
    DataBuffer &operator=(const DataBuffer &) = delete;

   private:
    size_t m_Size;
    int *m_Data;
};

/**
 * @brief Creates a DataBuffer with exclusive ownership.
 *
 * @param size Size of the buffer
 * @return std::unique_ptr owning the DataBuffer
 */
std::unique_ptr<DataBuffer> CreateBuffer(size_t size);

/**
 * @brief Demonstrates RAII and early return safety.
 *
 * @param size Buffer size
 * @return The size of the buffer or 0 if size == 0
 */
int ProcessBuffer(size_t size);
