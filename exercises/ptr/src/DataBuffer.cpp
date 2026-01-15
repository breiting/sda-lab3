#include "DataBuffer.hpp"

#include <memory>

DataBuffer::DataBuffer(size_t size) : m_Size(size), m_Data(nullptr) {
    if (m_Size > 0) {
        m_Data = new int[m_Size];
    }
}

DataBuffer::~DataBuffer() {
    delete[] m_Data;
}

size_t DataBuffer::Size() const {
    return m_Size;
}

int *DataBuffer::Data() {
    return m_Data;
}

// ------------------------------------------------------------------

std::unique_ptr<DataBuffer> CreateBuffer(size_t size) {
    return std::make_unique<DataBuffer>(size);
}

int ProcessBuffer(size_t size) {
    auto buffer = CreateBuffer(size);

    if (size == 0) {
        // Early return: buffer is destroyed automatically
        return 0;
    }

    for (size_t i = 0; i < buffer->Size(); ++i) {
        buffer->Data()[i] = static_cast<int>(i);
    }

    return static_cast<int>(buffer->Size());
}
