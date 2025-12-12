#include "DataBuffer.hpp"

#include <memory>

DataBuffer::DataBuffer(size_t size) : m_Size(size), m_Data(nullptr) {
    if (m_Size > 0) {
        // TODO: allocate memory
    }
}

DataBuffer::~DataBuffer() {
    // TODO: delete memory
}

size_t DataBuffer::Size() const {
    return m_Size;
}

int *DataBuffer::Data() {
    return m_Data;
}

// ------------------------------------------------------------------

std::unique_ptr<DataBuffer> CreateBuffer(size_t size) {
    // TODO: return a unique_ptr allocated buffer
}

int ProcessBuffer(size_t size) {
    // TODO: create a buffer
    auto buffer = CreateBuffer(size);

    // TODO: check if size is 0, if so return 0

    // TODO: assign index to buffer elements

    // TODO: return buffer size
}
