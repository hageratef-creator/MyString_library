# String Library — Modern C++ String Utilities

[![License: MIT](https://img.shields.io/badge/License-MIT-blue.svg)](LICENSE)
[![C++ Version](https://img.shields.io/badge/C%2B%2B-11+-brightgreen)](https://isocpp.org/)

---

## 🌟 Project Overview

**String Library** is a robust C++ library designed to simplify **string manipulation, validation, and formatting** for console applications.
This project is **part of my personal learning journey in C++**, where I explore object-oriented programming, modular design, and practical coding skills.

> ⚡ The library demonstrates how common string operations can be transformed into clean, reusable, and efficient C++ code.

---

## ✨ Core Features

* ✅ Safe input handling and user prompts
* ✅ Trimming, padding, and formatting utilities
* ✅ Case conversion: `ToUpper`, `ToLower`, `Capitalize`
* ✅ Validation helpers: alphabetic, numeric, alphanumeric checks
* ✅ String comparison, search, and substring utilities
* ✅ Lightweight, modular, and ready to integrate

---

## 📦 Project Structure

```
StringLibrary/
│
├── StringLibrary.h         # Class declaration
├── StringLibrary.cpp       # Implementation
└── example.cpp             # Usage demonstration
```

* **StringLibrary.h / StringLibrary.cpp** → Core class for string utilities
* **example.cpp** → Practical examples of using the library

---

## 🚀 Getting Started

### 1️⃣ Clone the repository

```bash
git clone https://github.com/your-username/StringLibrary.git
cd StringLibrary
```

### 2️⃣ Include the library in your project

```cpp
#include "StringLibrary.h"
```

### 3️⃣ Compile and run

```bash
g++ example.cpp StringLibrary.cpp -o app
./app
```

---

## 🧠 Example Usage

```cpp
#include "StringLibrary.h"
#include <iostream>
using namespace std;

int main() {
    string input = StringLibrary::ReadString("Enter your text: ");

    cout << "Original: " << input << endl;
    cout << "Uppercase: " << StringLibrary::ToUpper(input) << endl;
    cout << "Lowercase: " << StringLibrary::ToLower(input) << endl;
    cout << "Trimmed: " << StringLibrary::Trim(input) << endl;

    if (StringLibrary::IsAlphabetic(input))
        cout << "✅ Valid alphabetic string!" << endl;

    return 0;
}
```

---

## 🎯 Learning Journey

This library is **more than just code** — it represents a **hands-on learning experience**:

* Practicing **object-oriented programming** in C++
* Designing **modular and reusable libraries**
* Implementing **string validation and manipulation** for real-world scenarios
* Turning theoretical concepts into **practical, maintainable code**

> 🚀 Each function reflects a **step forward in my journey to become a professional C++ developer**.

---

## 🔧 Requirements

* C++11 or later
* Works with GCC, Clang, and MSVC

---

## 🤝 Contributing

Contributions and feedback are welcome:

1. Fork the repository
2. Create a feature branch
3. Commit your changes
4. Submit a pull request

---

## 📄 License

MIT License — free to use, modify, and share.

---

## 💡 Author

Developed as part of my **personal journey to master C++**, creating practical and reusable libraries for console applications.

---

⭐ If you find this library useful, consider starring the repo!
