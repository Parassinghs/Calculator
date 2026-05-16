# Calculator
Calculator Using CPP
A robust, terminal-based calculator written in modern C++ that supports fundamental arithmetic and mathematical operations with comprehensive input validation and error handling.

Table of Contents

Features
Prerequisites
Getting Started

Clone or Download
Compiling
Running


Usage
Supported Operations
Project Structure
Error Handling
Contributing
License


Features

Six mathematical operations — addition, subtraction, multiplication, division, exponentiation, and square root
Robust input validation — rejects non-numeric input and prompts the user to re-enter
Graceful error handling — catches division by zero and square root of negative numbers
Session loop — perform multiple calculations in a single run without restarting
Clean terminal UI — formatted menus and results for a smooth user experience
Cross-platform — compiles and runs on Windows, Linux, and macOS


Prerequisites
ToolMinimum VersionNotesGCC / G++7.0+Recommended on Linux & macOSMSVCVisual Studio 2017+Recommended on WindowsMinGW-w647.0+Alternative on WindowsCMake (optional)3.10+For build automation

Note: The standard library headers <cmath>, <iostream>, <iomanip>, and <limits> are required and included with all standard-compliant compilers.


Getting Started
Clone or Download
bashgit clone https://github.com/your-username/cpp-calculator.git
cd cpp-calculator
Or download calculator.cpp directly and place it in a folder of your choice.

Compiling
Linux / macOS (GCC)
bashg++ -std=c++17 -Wall -Wextra -o calculator calculator.cpp -lm
Windows (MinGW)
bashg++ -std=c++17 -Wall -Wextra -o calculator.exe calculator.cpp
Windows (MSVC — Developer Command Prompt)
bashcl /EHsc /std:c++17 calculator.cpp /Fe:calculator.exe
VS Code (recommended)

Install the C/C++ extension by Microsoft.
Open the project folder in VS Code.
Press Ctrl+Shift+B to build using the integrated terminal, or run the compile command above in the built-in terminal (Ctrl+``  ``).


Running
bash# Linux / macOS
./calculator

# Windows
calculator.exe

Usage
After launching the program, an interactive menu is displayed:
========================================
       WELCOME TO C++ CALCULATOR
========================================

----------------------------------------
            OPERATIONS MENU
----------------------------------------
  1. Addition       (+)
  2. Subtraction    (-)
  3. Multiplication (*)
  4. Division       (/)
  5. Power          (^)
  6. Square Root    (√)
  7. Exit
----------------------------------------
Enter your choice (1-7):

Enter the number corresponding to the desired operation.
Provide the required operand(s) when prompted.
After each result, choose whether to continue or exit.

Example session:
Enter your choice (1-7): 1

Enter first number: 15.5
Enter second number: 4.5

Result: 15.5000 + 4.5000 = 20.0000

Do you want to perform another calculation? (y/n): y

Supported Operations
#OperationOperandsExample1AdditionTwo7 + 3 = 102SubtractionTwo7 - 3 = 43MultiplicationTwo7 * 3 = 214DivisionTwo7 / 2 = 3.55PowerTwo2 ^ 8 = 2566Square RootOne√144 = 12
Results are displayed with 4 decimal places by default.

Project Structure
cpp-calculator/
├── calculator.cpp   # Main source file — entry point, UI logic, and math functions
└── README.md        # Project documentation
As the project grows, consider separating concerns:
cpp-calculator/
├── src/
│   ├── main.cpp         # Entry point and menu loop
│   ├── calculator.cpp   # Math operation implementations
│   └── calculator.h     # Function declarations
├── tests/               # Unit tests (e.g., with GoogleTest)
└── README.md

Error Handling
ScenarioBehaviourNon-numeric menu inputStream cleared; user prompted againNon-numeric operand inputStream cleared; user prompted againDivision by zeroError message displayed; no crashSquare root of a negative numberError message displayed; no crashInvalid menu choiceCaught by validation loop; user re-prompted

Contributing
Contributions are welcome! To contribute:

Fork the repository.
Create a feature branch: git checkout -b feature/your-feature.
Commit your changes: git commit -m "Add your feature".
Push to the branch: git push origin feature/your-feature.
Open a Pull Request.

Please follow consistent naming conventions and add comments for any non-trivial logic.

License
This project is licensed under the MIT License. See the LICENSE file for details.

Built with C++17 · Tested on GCC 12, MSVC 2022, and MinGW-w64
