# Exercise 3 – std::unique_ptr and RAII

## Goal

The goal of this exercise is to understand and apply the RAII principle
(Resource Acquisition Is Initialization) using `std::unique_ptr`.

You will learn how exclusive ownership and automatic resource management
help prevent memory leaks, especially in the presence of early returns
or errors.

This exercise focuses on correct lifetime management, not performance.

## Background

In C++, resources such as dynamically allocated memory must be released
explicitly. Forgetting to do so leads to memory leaks.

The RAII principle states that:

- resource acquisition happens during object initialization
- resource release happens in the destructor

`std::unique_ptr` is a **smart pointer** that models exclusive ownership
and automatically releases the owned resource when it goes out of scope.

## Problem Description

You are given a class `DataBuffer` that manages a dynamically allocated
array of integers.

The buffer:

- allocates memory in its constructor
- releases memory in its destructor

You must use `std::unique_ptr` to manage the lifetime of `DataBuffer`
instances safely.

## Part A – Implement the DataBuffer class

The `DataBuffer` class has the following interface:

```cpp
class DataBuffer {
public:
  explicit DataBuffer(size_t size);
  ~DataBuffer();

  size_t Size() const;
  int* Data();

private:
  size_t m_Size;
  int* m_Data;
};
```

## Requirements

- Allocate memory for the buffer in the constructor (with `new`)
- Release the memory in the destructor (with `delete`)
- Do not use std::vector or other containers internally

## Part B – Factory function with `std::unique_ptr`

Implement the following function:

```cpp
std::unique_ptr<DataBuffer> CreateBuffer(size_t size);
```

The function should:

- create a `DataBuffer` instance
- return it using `std::unique_ptr`
- clearly express exclusive ownership

## Part C – RAII in practice

Implement the function:

```cpp
int ProcessBuffer(size_t size);
```

The function should:

- create a `DataBuffer` using `CreateBuffer` with given `size`
- return early `if size == 0`
- iterate over the buffer, and assign the index as content

You must not manually delete the buffer.

## Important Notes

- Do not use raw new/delete outside the `DataBuffer` class
- Do not use `shared_ptr` in this exercise
- Prefer `std::make_unique` where possible

## Expected Outcome

After completing this exercise, you should understand:

- why `std::unique_ptr` enforces ownership semantics
- how RAII prevents memory leaks automatically
- how early returns do not require special cleanup code
- why smart pointers are preferred over raw pointers in modern C++
