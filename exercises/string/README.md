# Exercise 1 – std::string Parsing

## Goal

The goal of this exercise is to practice working with `std::string` in C++17,
including parsing, error handling, and const-correct function interfaces.

You will implement a simple parser for a semicolon-separated input string.

---

## Problem Description

Given a string in the following format:

```
firstName;lastName;age
```

Example:

```
Alice;Miller;23
```

Implement a function that parses the string and extracts the values.

## Function Specification

```cpp
bool ParsePerson(
    const std::string& input,
    std::string& firstName,
    std::string& lastName,
    int& age);
```

## Requirements

- The function must not modify the input string.
- The function returns true if parsing succeeds.
- The function returns false if the input format is invalid.
- Empty fields are considered invalid.
- `age` must be a valid integer.
- Do not throw exceptions, but only return false, if something is wrong.

> HINTS: you can use `std::string::find` and `std::string::substr`

## Expected Outcome

You should be able to parse valid strings correctly and reject invalid ones.
Unit tests are provided to verify your implementation.
