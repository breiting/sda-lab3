# SDA Lab 3 – Modern C++ Fundamentals

## Overview

This repository contains the third laboratory assignment for the course
_Software Design and Architecture_.

The goal of this lab is to strengthen students' understanding of modern C++
(C++17) by focusing on safe APIs, clear ownership semantics, and test-driven
development.

All exercises are designed to reflect professional C++ coding practices
used in real-world software projects.

## Structure

The repository is structured into independent exercises.
Each exercise is located in its own directory and contains:

- a clear problem description (README.md)
- a clean C++ interface and implementation (.hpp / .cpp)
- unit tests implemented with GoogleTest
- a dedicated CMake configuration

A top-level `CMakeLists.txt` is provided to build and test all exercises at once.

## Exercises

### Exercise 1 – std::string Parsing

Practice parsing structured input using `std::string`, `const` correctness.

### Exercise 2 – std::vector and std::optional

Learn how to design expressive function interfaces using `std::vector`
and `std::optional` instead of sentinel values or raw pointers.

### Exercise 3 – std::unique_ptr and RAII

Understand ownership, lifetime management, and the RAII principle using
`std::unique_ptr`, including safe behavior in the presence of early returns.

## Build and Test

The project uses `CMake` and `FetchContent` to retrieve `GoogleTest` automatically.

Typical build steps:

```bash
mkdir build
cd build
cmake ..
cmake --build .
ctest
```

## Learning Objectives

After completing this lab, students should be able to:

- design clear and expressive C++ APIs
- apply `const` correctness consistently
- understand ownership and lifetime management
- use `std::optional` and smart pointers appropriately
- write and interpret unit tests using GoogleTest
- structure small C++ projects with CMake

## Notes

All code in this repository targets C++17 and is intended to compile
cleanly on Linux and macOS using modern compilers (GCC / Clang).

The focus of this lab is correctness, clarity, and design quality rather
than low-level performance optimizations.
