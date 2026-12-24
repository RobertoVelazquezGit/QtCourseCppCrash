# 09ClassDeclaration

Use a Rectangle to explore how a C++ class separates its public methods from its private data. The entire example fits in main.cpp.

## Run in Visual Studio

Open QtCourseCppCrash, select the `Debug-x64` preset and choose `09ClassDeclaration.exe` as the startup item. Press **Ctrl+F5**. The program sets the width to 10 and the height to 30, prints their product and exits without asking for input.

```text
area : 300
```

## Read the class

1. **Declaration.** Inside `class Rectangle`, the `public` section declares three methods. The `private` section holds the dimensions. The commented line in main() shows why reading `r.m_width` directly would fail to compile.
2. **Definitions.** Below the class, the `Rectangle::` prefix identifies the class each method belongs to. For example, `Rectangle::set_width` stores its argument in `m_width`.
3. **Use.** In main(), the dot in `r.get_area()` calls the method on a particular rectangle. The trailing `const` in the declaration means the method can read both dimensions without changing them.

Set both dimensions before calling `get_area()`. The declaration `Rectangle r;` leaves them uninitialized. Both setters take `int` even though the fields are `double`. The values `10.0` and `30.0` convert exactly, but passing `10.5` would store 10.

## Generate the documentation

With Doxygen and Graphviz on your PATH, run these commands from the exercise folder.

```powershell
doxygen Doxyfile
Start-Process .\doc\html\index.html
```
