# 10ClassConstructors

Why does the two-argument Rectangle constructor run twice when main() declares only one rectangle directly? The second rectangle is the base of a Box. This exercise uses console messages to show when each object is constructed.

## Run in Visual Studio

Open QtCourseCppCrash, select `Debug-x64`, choose `10ClassConstructors.exe` and press **Ctrl+F5**. The program needs no input.

```text
Two param constructor called
area : 200
Two param constructor called
Para Constructor Called
volume : 6000
```

## Trace the construction order

1. `Rectangle r(10, 20);` selects the two-argument constructor. Its body assigns the dimensions, so `r.get_area()` returns 10 × 20 = 200.
2. `Box b(10, 20, 30);` creates a separate rectangle inside the box. The member initializer list `m_r(w, l), m_height(h)` constructs the base directly with dimensions 10 and 20 and initializes the height to 30. Members are initialized in declaration order.
3. The Box constructor body prints `Para Constructor Called` after both members are ready. The volume is the base area times the height, or 200 × 30 = 6000.

## Try the default constructor

Replace the first declaration in main() with these three lines and run the example again.

```cpp
Rectangle r;
r.setWidth(10);
r.setLength(20);
```

The first message changes to `No param constructor called`. The area and volume stay the same. Both setters matter because the default constructor leaves the dimensions uninitialized. Calling `get_area()` before setting both would read uninitialized integers.

## Generate the documentation

With Doxygen and Graphviz on your PATH, run these commands from the exercise folder.

```powershell
doxygen Doxyfile
Start-Process .\doc\html\index.html
```
