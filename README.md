# Data Type Conversion — Unsafe Behaviour and Safe Implementation

## Experiment 1 — C/C++ Programming Lab

This repository contains the implementation and lab report for **Experiment 1: Data Type Conversion — Unsafe Behaviour and Safe Implementation**.

The experiment demonstrates how different types of data conversion can produce unexpected results when conversions are performed without proper validation. It also provides a safe implementation using range checks and validation functions.

---

## 📌 Aim

To study and demonstrate data type conversion in C++ by converting values between different data types and comparing unsafe conversions with safe, validated conversions.

The experiment specifically covers:

- `int` to `short`
- `signed int` to `unsigned int`
- `float` to `int`
- `string` to numeric (`int`)

The program demonstrates common issues such as:

- Integer overflow
- Sign conversion
- Floating-point truncation
- Invalid string-to-number conversion
- Out-of-range values

---

## 🎯 Objectives

1. Understand how implicit and explicit type conversions work in C++.
2. Demonstrate unexpected results caused by unsafe conversions.
3. Observe truncation when converting floating-point values to integers.
4. Demonstrate sign conversion from signed to unsigned integers.
5. Demonstrate overflow when converting a large integer to a smaller integer type.
6. Implement range checks before performing conversions.
7. Validate string input before converting it to a numeric value.
8. Compare unsafe and safe implementations.

---

## 📂 Project Structure

```text
Data-Type-Conversion-Lab/
│
├── README.md
├── unsafe_conversion.cpp
├── safe_conversion.cpp
└── Exp1_Data_Type_Conversion_Lab_Report.pdf
