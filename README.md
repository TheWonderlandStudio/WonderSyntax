# WND-SX

WND-SX is a super-minimal C++ syntax utility that adds a simple, JavaScript/TypeScript-inspired way to handle basic input, output, and variable declaration.

### Features

* `cout()` — simple console output without `<<`
* `cin()` — simple input without `>>`
* `var` — automatic type deduction using C++ `auto`
* Keeps the original C++ syntax completely intact
* Lightweight single-header library
* No external dependencies

### Example

```cpp
#include "WND_SX.hpp"

int main() {
    var name = "Jigu";
    var age = 19;

    cout("Name:", name);
    cout("Age:", age);

    cin(age);
}
```

WND-SX doesn't replace C++; it simply provides a cleaner syntax layer on top of standard C++.
