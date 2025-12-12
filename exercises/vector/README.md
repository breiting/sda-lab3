# Exercise 2 – std::vector and std::optional

## Goal

The goal of this exercise is to practice working with `std::vector` and
`std::optional` in modern C++ (C++17).

You will implement a function that searches for an element in a vector and
returns the result in a safe and expressive way.

## Problem Description

Given a vector of integers, find the **first even number**.

If no even number exists, the function should indicate this clearly without
using magic values such as `-1` or `0`.

## Function Specification

```cpp
std::optional<int> FindFirstEven(const std::vector<int>& values);
```

## Requirements

- The input vector must not be modified.
- The function returns the first even number if found.
- If no even number exists, return std::nullopt.
- Use C++17 features only.
- Do not throw exceptions.

> HINT: iterate over the vector with a range-based for loop. Use `std::optional` to express the absence of a value.

## Expected Outcome

You should understand when and why `std::optional` is a better return type than sentinel values or raw pointers.
