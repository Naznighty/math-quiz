# Math Quiz 🧮

A console-based math quiz game written in C++20. Test your arithmetic skills against the clock!

## Features

- Four operations: Addition, Subtraction, Multiplication, Division
- Random number generation for each question
- **10-second countdown** per question using multithreading
- Instant feedback with correct answer shown on wrong/timeout

## Requirements

- C++20 compatible compiler (GCC 10+, Clang 12+, MSVC 2019+)
- CMake 3.31+

## Build & Run

```bash
# Clone the repository
git clone https://github.com/YOUR_USERNAME/math-quiz.git
cd math-quiz

# Create build directory
mkdir build && cd build

# Configure and build
cmake ..
cmake --build .

# Run
./math
```

## How to Play

1. Run the program
2. Choose an operation from the menu (1–4)
3. Answer the question within **10 seconds**
4. See if you got it right!
5. Press `0` to exit

## Example

```
-- Menu --
1: Add
2: Subtract
3: Multiply
4: Divide
0: Exit
Enter your choice: 1
What is 34 + 20 ? (You have 10 seconds): 54
Correct answer!
```
