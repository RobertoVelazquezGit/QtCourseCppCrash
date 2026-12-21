# 03DataTypes

This C++17 console exercise explores two questions. How much memory does a value occupy? What happens when you store a negative number in an unsigned integer?

## Run the exercise

Open QtCourseCppCrash in Visual Studio, select the `Debug-x64` preset, choose `03DataTypes.exe` as the startup item and press **Ctrl+F5**. The program prints its results and exits without waiting for input.

## Read the output

The first two lines show the values of a `std::string` named `hello` and an `int` named `count`.

```text
The message is :Hello World
The count is : 7
```

The next two sections use `sizeof` to report storage in bytes. Compare these groups as you read the results.

| Types | What to look for |
| --- | --- |
| `char`, `signed char`, `unsigned char` | Each occupies one C++ byte. The three types are distinct. |
| `bool`, `wchar_t` | Their sizes depend on the implementation. |
| `short int`, `int`, `long int`, `unsigned long long int` | Different integer types can occupy the same number of bytes. |
| `int`, `signed int`, `unsigned int` | The first two names refer to the same type. The unsigned version uses the same storage and has a range starting at zero. |
| `float`, `double`, `long double` | Compare their storage sizes. A larger type name does not guarantee more precision. |

## Why does -200 become a large number?

The last statement that declares a variable is deliberately surprising.

```cpp
unsigned int var1 = -200;
```

C++ converts the value modulo 2 raised to the number of value bits in the unsigned type. For a 32-bit `unsigned int`, subtract 200 from 4,294,967,296. The final line is then:

```text
var1 is :4294967096
```

Try predicting the result for `-1` before running the example again. It converts to the largest value that `unsigned int` can represent.

## Regenerate the documentation

With Doxygen and Graphviz on your PATH, run these commands from the 03DataTypes folder.

```powershell
doxygen Doxyfile
Start-Process .\doc\html\index.html
```
