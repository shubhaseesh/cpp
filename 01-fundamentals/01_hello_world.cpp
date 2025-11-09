/**
 * File: 01_hello_world.cpp
 * Topic: First C++ Program
 * 
 * This is the traditional "Hello, World!" program that demonstrates:
 * 1. Basic C++ program structure
 * 2. Header file inclusion
 * 3. Namespace usage
 * 4. Main function
 * 5. Output stream usage
 * 
 * Compilation: g++ -std=c++17 01_hello_world.cpp -o hello_world
 * Execution: ./hello_world (Linux/Mac) or hello_world.exe (Windows)
 */

// PREPROCESSOR DIRECTIVE
// The #include directive tells the preprocessor to include the contents of iostream header
// iostream provides facilities for input/output operations
#include <iostream>

// NAMESPACE DECLARATION
// 'using namespace std' allows us to use standard library functions without std:: prefix
// Alternative: std::cout instead of cout (more explicit and recommended in larger projects)
using namespace std;

/**
 * MAIN FUNCTION
 * - Entry point of every C++ program
 * - Must return an integer (int)
 * - Return value 0 typically indicates successful execution
 * - Return value non-zero typically indicates an error
 */
int main() {
    // OUTPUT STATEMENT
    // cout (character output) is used to display text to console
    // << is the insertion operator (stream insertion operator)
    // endl is used for line ending and flushes the output buffer
    cout << "Hello, World!" << endl;
    
    // ALTERNATIVE OUTPUT METHODS
    cout << "Welcome to C++ Programming!\n";  // \n for newline (faster than endl)
    cout << "Let's start our learning journey!" << endl;
    
    // MULTIPLE INSERTIONS IN ONE STATEMENT
    cout << "Author: " << "Your Name" << " | " << "Year: " << 2025 << endl;
    
    // FORMATTED OUTPUT EXAMPLE
    cout << "========================================" << endl;
    cout << "|          C++ Learning Path           |" << endl;
    cout << "========================================" << endl;
    
    // RETURN STATEMENT
    // Returns 0 to indicate successful program execution
    // In C++, this return statement is optional in main() - compiler adds it automatically
    return 0;
}

/**
 * PROGRAM BREAKDOWN:
 * 
 * 1. HEADER INCLUSION (#include <iostream>):
 *    - Includes the input/output stream library
 *    - Provides access to cout, cin, endl, etc.
 *    - Processed during preprocessing phase
 * 
 * 2. NAMESPACE (using namespace std):
 *    - Allows direct use of standard library components
 *    - Without this: std::cout, std::endl would be required
 *    - Best practice: Avoid in header files, consider explicit std:: in large projects
 * 
 * 3. MAIN FUNCTION:
 *    - Program execution starts here
 *    - Must return int type
 *    - Can accept command-line arguments: main(int argc, char* argv[])
 * 
 * 4. OUTPUT OPERATIONS:
 *    - cout: Standard output stream object
 *    - <<: Stream insertion operator (overloaded operator)
 *    - endl: Inserts newline and flushes the stream
 *    - \n: Just inserts newline (more efficient than endl)
 * 
 * 5. RETURN STATEMENT:
 *    - Returns exit status to operating system
 *    - 0 = success, non-zero = error/failure
 *    - Optional in main() function
 * 
 * COMPILATION PROCESS:
 * 1. Preprocessing: Header files included, macros expanded
 * 2. Compilation: Source code converted to assembly/object code
 * 3. Linking: Object files linked with libraries to create executable
 * 
 * MEMORY USAGE:
 * - This simple program uses minimal memory
 * - String literals stored in read-only data segment
 * - Local variables (if any) stored on stack
 * 
 * EXERCISE:
 * 1. Modify the program to display your name and favorite programming language
 * 2. Try removing 'using namespace std;' and use std::cout instead
 * 3. Experiment with different escape sequences (\t, \", \\, etc.)
 * 4. Add comments explaining each line in your own words
 */