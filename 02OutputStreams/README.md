# 02OutputStreams

This C++17 console exercise writes a greeting, an error message and a log entry, then asks for your first name and prints it back. CMake links Qt Core, but the example uses only standard C++ streams.

## Run the example

Open the QtCourseCppCrash folder in Visual Studio, select the `Debug-x64` preset and choose `02OutputStreams.exe` as the startup item. Press **Ctrl+F5**, type `Ada` at the prompt and press **Enter**.

```text
Hello World!
There was an error
This is a log message
Please type in your firstname : Ada
Your firstname is : Ada
```

The error message is part of the demonstration. The program continues and returns zero after printing the name.

## How the streams work

| Stream | Role in this example |
| --- | --- |
| `std::cout` | Sends the greeting, prompt and reply to standard output. |
| `std::cerr` | Sends the error message to standard error and flushes automatically after each output operation by default. |
| `std::clog` | Also writes to standard error, but can buffer log messages. |
| `std::cin` | Reads the first whitespace-delimited word from standard input. |

The insertion operator (`<<`) writes to a stream. The extraction operator (`>>`) reads from one. Try entering `Ada Lovelace`. Only `Ada` appears in the reply because extraction into a string stops at whitespace.

Both diagnostic lines end with `std::endl`, which adds a newline and flushes the stream. This makes the difference in buffering hard to see. If your console captures standard output and standard error separately, the messages may appear in a different order.

## Regenerate the documentation

With Doxygen and Graphviz on your PATH, run these commands from the 02OutputStreams folder.

```powershell
doxygen Doxyfile
Start-Process .\doc\html\index.html
```
