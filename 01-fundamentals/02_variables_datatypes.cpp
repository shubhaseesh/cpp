/**
 * File: 02_variables_datatypes.cpp
 * Topic: Variables and Data Types in C++
 * 
 * This program demonstrates:
 * 1. Different data types in C++
 * 2. Variable declaration and initialization
 * 3. Memory sizes of different types
 * 4. Type modifiers (signed, unsigned, short, long)
 * 5. Auto keyword and type inference
 * 6. Constants and literals
 * 
 * Compilation: g++ -std=c++17 02_variables_datatypes.cpp -o variables
 * Execution: ./variables (Linux/Mac) or variables.exe (Windows)
 */

#include <iostream>
#include <iomanip>  // For formatted output
#include <limits>   // For numeric limits
#include <string>   // For string class
#include <cmath>    // For mathematical functions like sqrt
#include <cstdint>  // For fixed-width integer types

using namespace std;

int main() {
    cout << "=== C++ VARIABLES AND DATA TYPES ===" << endl << endl;
    
    // ============================================================================
    // 1. FUNDAMENTAL DATA TYPES - DETAILED ELABORATION
    // ============================================================================
    
    cout << "1. FUNDAMENTAL DATA TYPES (DETAILED):" << endl;
    cout << "=====================================" << endl;
    
    // ============================================================================
    // INTEGER TYPES - COMPREHENSIVE ANALYSIS
    // ============================================================================
    cout << "\n--- INTEGER TYPES ---" << endl;
    
    // Basic integer types with detailed explanations
    int age = 25;                    // Most common: 32-bit signed integer
    short shortNum = 32000;          // 16-bit signed integer (range: -32,768 to 32,767)
    long longNum = 1000000L;         // At least 32-bit (often 64-bit on modern systems)
    long long bigNum = 9223372036854775807LL; // 64-bit signed integer
    
    // Unsigned variants - can store larger positive values
    unsigned int uAge = 4294967295U;           // 32-bit unsigned (0 to 4,294,967,295)
    unsigned short uShort = 65535U;            // 16-bit unsigned (0 to 65,535)
    unsigned long uLong = 4294967295UL;        // Unsigned long
    unsigned long long uBigNum = 18446744073709551615ULL; // 64-bit unsigned
    
    cout << "=== INTEGER TYPE ANALYSIS ===" << endl;
    cout << "int (signed): " << age << " | Size: " << sizeof(int) << " bytes" << endl;
    cout << "  Range: " << numeric_limits<int>::min() << " to " << numeric_limits<int>::max() << endl;
    cout << "unsigned int: " << uAge << " | Size: " << sizeof(unsigned int) << " bytes" << endl;
    cout << "  Range: 0 to " << numeric_limits<unsigned int>::max() << endl;
    
    cout << "\nshort: " << shortNum << " | Size: " << sizeof(short) << " bytes" << endl;
    cout << "  Range: " << numeric_limits<short>::min() << " to " << numeric_limits<short>::max() << endl;
    cout << "unsigned short: " << uShort << " | Size: " << sizeof(unsigned short) << " bytes" << endl;
    cout << "  Range: 0 to " << numeric_limits<unsigned short>::max() << endl;
    
    cout << "\nlong: " << longNum << " | Size: " << sizeof(long) << " bytes" << endl;
    cout << "long long: " << bigNum << " | Size: " << sizeof(long long) << " bytes" << endl;
    cout << "unsigned long long: " << uBigNum << " | Size: " << sizeof(unsigned long long) << " bytes" << endl;
    
    // Demonstrating overflow behavior
    cout << "\n=== OVERFLOW DEMONSTRATION ===" << endl;
    short maxShort = 32767;
    cout << "Max short value: " << maxShort << endl;
    cout << "Max short + 1: " << static_cast<short>(maxShort + 1) << " (Overflow!)" << endl;
    
    unsigned char maxUChar = 255;
    cout << "Max unsigned char: " << static_cast<int>(maxUChar) << endl;
    cout << "Max unsigned char + 1: " << static_cast<int>(maxUChar + 1) << " (Wraps to 0)" << endl;
    
    // ============================================================================
    // CHARACTER TYPES - DETAILED ANALYSIS
    // ============================================================================
    cout << "\n--- CHARACTER TYPES ---" << endl;
    
    char grade = 'A';                // 8-bit character (ASCII/UTF-8)
    char initial = 65;               // ASCII value of 'A'
    signed char signedChar = -128;   // Explicitly signed (-128 to 127)
    unsigned char unsignedChar = 255; // Explicitly unsigned (0 to 255)
    
    // Wide character types for Unicode support
    wchar_t wideChar = L'Ω';         // Wide character (16 or 32 bits)
    char16_t utf16Char = u'€';       // 16-bit Unicode character (C++11)
    char32_t utf32Char = U'🚀';      // 32-bit Unicode character (C++11)
    
    cout << "=== CHARACTER TYPE ANALYSIS ===" << endl;
    cout << "char: '" << grade << "' | ASCII: " << static_cast<int>(grade) 
         << " | Size: " << sizeof(char) << " byte" << endl;
    cout << "char from ASCII: '" << initial << "' | Value: " << static_cast<int>(initial) << endl;
    cout << "signed char: " << static_cast<int>(signedChar) << " | Size: " << sizeof(signed char) << endl;
    cout << "unsigned char: " << static_cast<int>(unsignedChar) << " | Size: " << sizeof(unsigned char) << endl;
    cout << "wchar_t: Size: " << sizeof(wchar_t) << " bytes" << endl;
    cout << "char16_t: Size: " << sizeof(char16_t) << " bytes" << endl;
    cout << "char32_t: Size: " << sizeof(char32_t) << " bytes" << endl;
    
    // Character operations and ASCII table
    cout << "\n=== ASCII OPERATIONS ===" << endl;
    cout << "Uppercase 'A' to lowercase: '" << static_cast<char>(grade + 32) << "'" << endl;
    cout << "Digit '5' to number: " << ('5' - '0') << endl;
    cout << "Number 7 to digit: '" << static_cast<char>('0' + 7) << "'" << endl;
    
    // ============================================================================
    // FLOATING-POINT TYPES - IN-DEPTH ANALYSIS
    // ============================================================================
    cout << "\n--- FLOATING-POINT TYPES ---" << endl;
    
    float price = 99.99f;            // 32-bit IEEE 754 single precision
    double salary = 75000.50;        // 64-bit IEEE 754 double precision
    long double precision = 3.14159265358979323846L; // Extended precision (80, 96, or 128 bits)
    
    // Scientific notation
    float scientificFloat = 1.23e4f;     // 1.23 × 10^4 = 12300
    double scientificDouble = 6.022e23;  // Avogadro's number
    
    cout << "=== FLOATING-POINT ANALYSIS ===" << endl;
    cout << fixed << setprecision(10);  // Show more decimal places
    cout << "float: " << price << " | Size: " << sizeof(float) << " bytes" << endl;
    cout << "  Precision: " << numeric_limits<float>::digits10 << " decimal digits" << endl;
    cout << "  Range: " << numeric_limits<float>::min() << " to " << numeric_limits<float>::max() << endl;
    
    cout << "double: " << salary << " | Size: " << sizeof(double) << " bytes" << endl;
    cout << "  Precision: " << numeric_limits<double>::digits10 << " decimal digits" << endl;
    cout << "  Range: " << numeric_limits<double>::min() << " to " << numeric_limits<double>::max() << endl;
    
    cout << "long double: " << precision << " | Size: " << sizeof(long double) << " bytes" << endl;
    cout << "  Precision: " << numeric_limits<long double>::digits10 << " decimal digits" << endl;
    
    cout << "Scientific float: " << scientificFloat << endl;
    cout << "Scientific double: " << scientificDouble << endl;
    
    // Floating-point precision issues
    cout << "\n=== FLOATING-POINT PRECISION ISSUES ===" << endl;
    float f1 = 0.1f + 0.2f;
    double d1 = 0.1 + 0.2;
    cout << setprecision(20);
    cout << "0.1f + 0.2f = " << f1 << " (not exactly 0.3)" << endl;
    cout << "0.1 + 0.2 = " << d1 << " (not exactly 0.3)" << endl;
    cout << setprecision(6);  // Reset precision
    
    // Special floating-point values
    double positiveInfinity = numeric_limits<double>::infinity();
    double negativeInfinity = -numeric_limits<double>::infinity();
    double notANumber = numeric_limits<double>::quiet_NaN();
    
    cout << "\n=== SPECIAL FLOATING-POINT VALUES ===" << endl;
    cout << "Positive infinity: " << positiveInfinity << endl;
    cout << "Negative infinity: " << negativeInfinity << endl;
    cout << "Not a Number (NaN): " << notANumber << endl;
    cout << "Division by zero: " << 1.0/0.0 << endl;
    cout << "Invalid operation: " << sqrt(-1.0) << endl;
    
    // ============================================================================
    // BOOLEAN TYPE - COMPREHENSIVE DETAILS
    // ============================================================================
    cout << "\n--- BOOLEAN TYPE ---" << endl;
    
    bool isStudent = true;           // Logical true
    bool hasJob = false;             // Logical false
    bool implicitTrue = 42;          // Any non-zero value becomes true
    bool implicitFalse = 0;          // Zero becomes false
    bool comparison = (5 > 3);       // Result of comparison
    
    cout << "=== BOOLEAN TYPE ANALYSIS ===" << endl;
    cout << "Size of bool: " << sizeof(bool) << " byte(s)" << endl;
    cout << boolalpha;  // Show true/false instead of 1/0
    cout << "isStudent: " << isStudent << endl;
    cout << "hasJob: " << hasJob << endl;
    cout << "implicitTrue (from 42): " << implicitTrue << endl;
    cout << "implicitFalse (from 0): " << implicitFalse << endl;
    cout << "comparison (5 > 3): " << comparison << endl;
    
    cout << noboolalpha;  // Show 1/0 instead of true/false
    cout << "Boolean as integers:" << endl;
    cout << "true as int: " << static_cast<int>(isStudent) << endl;
    cout << "false as int: " << static_cast<int>(hasJob) << endl;
    
    // ============================================================================
    // ADVANCED DATA TYPE CONCEPTS
    // ============================================================================
    cout << "\n\n=== ADVANCED DATA TYPE CONCEPTS ===" << endl;
    
    // ============================================================================
    // MEMORY LAYOUT AND ALIGNMENT
    // ============================================================================
    cout << "\n--- MEMORY LAYOUT AND ALIGNMENT ---" << endl;
    
    // Memory alignment affects performance
    struct AlignmentExample {
        char c1;     // 1 byte
        int i;       // 4 bytes (but may start at byte 4 due to alignment)
        char c2;     // 1 byte
        double d;    // 8 bytes (may start at byte 16 due to alignment)
    };
    
    cout << "Alignment and padding examples:" << endl;
    cout << "char size: " << sizeof(char) << " bytes" << endl;
    cout << "int size: " << sizeof(int) << " bytes" << endl;
    cout << "double size: " << sizeof(double) << " bytes" << endl;
    cout << "AlignmentExample struct size: " << sizeof(AlignmentExample) << " bytes" << endl;
    cout << "(Note: May be larger due to padding for alignment)" << endl;
    
    // ============================================================================
    // TYPE PROMOTION AND CONVERSION RULES
    // ============================================================================
    cout << "\n--- TYPE PROMOTION AND CONVERSION ---" << endl;
    
    // Implicit conversions in arithmetic operations
    char smallChar = 100;
    short smallShort = 200;
    int normalInt = smallChar + smallShort;  // Both promoted to int
    
    float floatNum = 3.5f;
    double doubleNum = 2.0;
    auto mixedResult = floatNum + doubleNum;  // float promoted to double
    
    cout << "Promotion examples:" << endl;
    cout << "char(100) + short(200) = int(" << normalInt << ")" << endl;
    cout << "float(3.5) + double(2.0) = double(" << mixedResult << ")" << endl;
    
    // Integer promotion hierarchy: char/short -> int -> long -> long long
    // Floating promotion: float -> double -> long double
    
    // ============================================================================
    // LITERAL SUFFIXES AND PREFIXES
    // ============================================================================
    cout << "\n--- LITERAL SUFFIXES AND PREFIXES ---" << endl;
    
    // Integer literals with different bases and suffixes
    auto decimal = 42;           // Decimal (base 10)
    auto octal = 052;           // Octal (base 8) - starts with 0
    auto hexadecimal = 0x2A;    // Hexadecimal (base 16) - starts with 0x
    auto binary = 0b101010;     // Binary (base 2) - starts with 0b (C++14)
    
    // Suffixes for specific types
    auto longLiteral = 42L;         // long
    auto longLongLiteral = 42LL;    // long long
    auto unsignedLiteral = 42U;     // unsigned
    auto floatLiteral = 3.14f;      // float
    auto doubleLiteral = 3.14;      // double (default)
    auto longDoubleLiteral = 3.14L; // long double
    
    cout << "Literal representations of 42:" << endl;
    cout << "Decimal: " << decimal << endl;
    cout << "Octal: " << octal << endl;
    cout << "Hexadecimal: " << hexadecimal << endl;
    cout << "Binary: " << binary << endl;
    
    cout << "\nLiteral suffixes:" << endl;
    cout << "42L (long): " << longLiteral << endl;
    cout << "42LL (long long): " << longLongLiteral << endl;
    cout << "42U (unsigned): " << unsignedLiteral << endl;
    cout << "3.14f (float): " << floatLiteral << endl;
    cout << "3.14L (long double): " << longDoubleLiteral << endl;
    
    // ============================================================================
    // ESCAPE SEQUENCES AND SPECIAL CHARACTERS
    // ============================================================================
    cout << "\n--- ESCAPE SEQUENCES ---" << endl;
    
    cout << "Common escape sequences:" << endl;
    cout << "Newline: \\n" << '\n';
    cout << "Tab: \\t" << '\t' << "After tab" << endl;
    cout << "Backslash: \\\\" << endl;
    cout << "Double quote: \\\"" << endl;
    cout << "Single quote: \\'" << endl;
    cout << "Carriage return: \\r (moves cursor to beginning)" << endl;
    cout << "Null character: \\0 (ASCII 0)" << endl;
    cout << "Alert/Bell: \\a" << '\a' << endl;
    cout << "Backspace: \\b" << '\b' << endl;
    cout << "Form feed: \\f" << '\f' << endl;
    cout << "Vertical tab: \\v" << '\v' << endl;
    
    // Hexadecimal and octal escape sequences
    cout << "Hex escape (\\x41): " << '\x41' << " (ASCII A)" << endl;
    cout << "Octal escape (\\101): " << '\101' << " (ASCII A)" << endl;
    
    // ============================================================================
    // TYPE TRAITS AND COMPILE-TIME INFORMATION
    // ============================================================================
    cout << "\n--- TYPE INFORMATION ---" << endl;
    
    // Using std::numeric_limits for comprehensive type information
    cout << "Detailed int information:" << endl;
    cout << "  Minimum value: " << numeric_limits<int>::min() << endl;
    cout << "  Maximum value: " << numeric_limits<int>::max() << endl;
    cout << "  Is signed: " << boolalpha << numeric_limits<int>::is_signed << endl;
    cout << "  Is integer: " << boolalpha << numeric_limits<int>::is_integer << endl;
    cout << "  Digits (bits): " << numeric_limits<int>::digits << endl;
    
    cout << "\nDetailed float information:" << endl;
    cout << "  Minimum positive value: " << numeric_limits<float>::min() << endl;
    cout << "  Maximum value: " << numeric_limits<float>::max() << endl;
    cout << "  Epsilon (smallest difference): " << numeric_limits<float>::epsilon() << endl;
    cout << "  Decimal digits precision: " << numeric_limits<float>::digits10 << endl;
    cout << "  Is signed: " << boolalpha << numeric_limits<float>::is_signed << endl;
    cout << "  Is integer: " << boolalpha << numeric_limits<float>::is_integer << endl;
    cout << "  Has infinity: " << boolalpha << numeric_limits<float>::has_infinity << endl;
    cout << "  Has quiet NaN: " << boolalpha << numeric_limits<float>::has_quiet_NaN << endl;
    
    // ============================================================================
    // PLATFORM-SPECIFIC CONSIDERATIONS
    // ============================================================================
    cout << "\n--- PLATFORM CONSIDERATIONS ---" << endl;
    
    cout << "Platform-specific type sizes (may vary):" << endl;
    cout << "char: " << sizeof(char) << " byte (always 1)" << endl;
    cout << "short: " << sizeof(short) << " bytes (at least 2)" << endl;
    cout << "int: " << sizeof(int) << " bytes (at least 2, typically 4)" << endl;
    cout << "long: " << sizeof(long) << " bytes (at least 4)" << endl;
    cout << "long long: " << sizeof(long long) << " bytes (at least 8)" << endl;
    cout << "float: " << sizeof(float) << " bytes (typically 4)" << endl;
    cout << "double: " << sizeof(double) << " bytes (typically 8)" << endl;
    cout << "long double: " << sizeof(long double) << " bytes (varies: 8, 12, or 16)" << endl;
    cout << "pointer: " << sizeof(void*) << " bytes (4 on 32-bit, 8 on 64-bit)" << endl;
    
    // Endianness demonstration (byte order)
    union EndianTest {
        int value;
        char bytes[4];
    };
    
    EndianTest test;
    test.value = 0x12345678;
    
    cout << "\nEndianness test (byte order):" << endl;
    cout << "Value 0x12345678 stored as bytes: ";
    for (int i = 0; i < 4; i++) {
        cout << hex << "0x" << (static_cast<unsigned char>(test.bytes[i])) << " ";
    }
    cout << dec << endl;
    cout << "(First byte tells us the endianness)" << endl;
    // ============================================================================
    
    cout << "2. SIZE AND RANGE INFORMATION:" << endl;
    cout << "-----------------------------" << endl;
    
    cout << "sizeof(char): " << sizeof(char) << " byte(s)" << endl;
    cout << "sizeof(int): " << sizeof(int) << " byte(s)" << endl;
    cout << "sizeof(short): " << sizeof(short) << " byte(s)" << endl;
    cout << "sizeof(long): " << sizeof(long) << " byte(s)" << endl;
    cout << "sizeof(long long): " << sizeof(long long) << " byte(s)" << endl;
    cout << "sizeof(float): " << sizeof(float) << " byte(s)" << endl;
    cout << "sizeof(double): " << sizeof(double) << " byte(s)" << endl;
    cout << "sizeof(bool): " << sizeof(bool) << " byte(s)" << endl << endl;
    
    // RANGE INFORMATION using <limits>
    cout << "INTEGER RANGES:" << endl;
    cout << "int min: " << numeric_limits<int>::min() << endl;
    cout << "int max: " << numeric_limits<int>::max() << endl;
    cout << "float min: " << numeric_limits<float>::min() << endl;
    cout << "float max: " << numeric_limits<float>::max() << endl << endl;
    
    // ============================================================================
    // 3. TYPE MODIFIERS
    // ============================================================================
    
    cout << "3. TYPE MODIFIERS:" << endl;
    cout << "-----------------" << endl;
    
    // SIGNED vs UNSIGNED
    signed int signedInt = -42;      // Can hold negative and positive values
    unsigned int unsignedInt = 42;   // Can only hold positive values (0 and above)
    
    // SHORT and LONG modifiers
    short int shortInteger = 1000;   // 'int' is optional: 'short' is same as 'short int'
    long int longInteger = 1000000;  // 'int' is optional: 'long' is same as 'long int'
    
    cout << "Signed int: " << signedInt << endl;
    cout << "Unsigned int: " << unsignedInt << endl;
    cout << "Short int: " << shortInteger << endl;
    cout << "Long int: " << longInteger << endl << endl;
    
    // ============================================================================
    // 4. VARIABLE INITIALIZATION METHODS
    // ============================================================================
    
    cout << "4. VARIABLE INITIALIZATION METHODS:" << endl;
    cout << "-----------------------------------" << endl;
    
    // Copy initialization
    int number1 = 10;
    
    // Direct initialization
    int number2(20);
    
    // Uniform initialization (C++11) - Preferred modern method
    int number3{30};
    
    // List initialization with auto type deduction
    auto number4{40};    // Compiler deduces type as int
    auto pi{3.14};       // Compiler deduces type as double
    
    cout << "Copy initialization: " << number1 << endl;
    cout << "Direct initialization: " << number2 << endl;
    cout << "Uniform initialization: " << number3 << endl;
    cout << "Auto with uniform: " << number4 << endl;
    cout << "Auto pi: " << pi << endl << endl;
    
    // ============================================================================
    // 5. AUTO KEYWORD AND TYPE INFERENCE
    // ============================================================================
    
    cout << "5. AUTO KEYWORD (Type Inference):" << endl;
    cout << "---------------------------------" << endl;
    
    auto autoInt = 100;              // Deduced as int
    auto autoDouble = 3.14159;       // Deduced as double
    auto autoChar = 'Z';             // Deduced as char
    auto autoString = "Hello";       // Deduced as const char* (C-style string)
    auto autoBool = true;            // Deduced as bool
    
    // Using auto with calculations
    auto result = autoInt * autoDouble;  // Deduced as double (promotion rules apply)
    
    cout << "Auto int: " << autoInt << endl;
    cout << "Auto double: " << autoDouble << endl;
    cout << "Auto char: " << autoChar << endl;
    cout << "Auto string: " << autoString << endl;
    cout << "Auto bool: " << boolalpha << autoBool << endl;
    cout << "Auto calculation result: " << result << endl << endl;
    
    // ============================================================================
    // 6. STRING TYPE
    // ============================================================================
    
    cout << "6. STRING HANDLING:" << endl;
    cout << "------------------" << endl;
    
    // C-style string (array of characters)
    char cStyleString[] = "Hello, World!";
    
    // C++ string class (preferred)
    string cppString = "Hello, C++!";
    string name{"Alice"};  // Uniform initialization
    
    cout << "C-style string: " << cStyleString << endl;
    cout << "C++ string: " << cppString << endl;
    cout << "Name: " << name << endl;
    cout << "String length: " << cppString.length() << " characters" << endl << endl;
    
    // ============================================================================
    // 7. CONSTANTS AND LITERALS
    // ============================================================================
    
    cout << "7. CONSTANTS AND LITERALS:" << endl;
    cout << "-------------------------" << endl;
    
    // Constant variables (cannot be modified after initialization)
    const int DAYS_IN_WEEK = 7;
    const double PI = 3.14159;
    const string COMPANY_NAME = "TechCorp";
    
    // Different types of literals
    int decimalLiteral = 42;        // Decimal literal
    int octalLiteral = 052;         // Octal literal (starts with 0)
    int hexadecimalLiteral = 0x2A;  // Hexadecimal literal (starts with 0x)
    int binaryLiteral = 0b101010;   // Binary literal (starts with 0b, C++14)
    
    cout << "Days in week (const): " << DAYS_IN_WEEK << endl;
    cout << "PI (const): " << PI << endl;
    cout << "Company name (const): " << COMPANY_NAME << endl;
    cout << "Decimal 42: " << decimalLiteral << endl;
    cout << "Octal 052: " << octalLiteral << endl;
    cout << "Hex 0x2A: " << hexadecimalLiteral << endl;
    cout << "Binary 0b101010: " << binaryLiteral << endl << endl;
    
    // ============================================================================
    // 8. VARIABLE SCOPE DEMONSTRATION
    // ============================================================================
    
    cout << "8. VARIABLE SCOPE:" << endl;
    cout << "-----------------" << endl;
    
    int globalScopeVar = 100;  // This variable is accessible throughout main()
    
    cout << "Before block: globalScopeVar = " << globalScopeVar << endl;
    
    {  // Creating a new scope block
        int localScopeVar = 200;           // Only accessible within this block
        globalScopeVar = 150;              // Can modify outer scope variable
        cout << "Inside block: globalScopeVar = " << globalScopeVar << endl;
        cout << "Inside block: localScopeVar = " << localScopeVar << endl;
    }  // localScopeVar goes out of scope here
    
    cout << "After block: globalScopeVar = " << globalScopeVar << endl;
    // cout << localScopeVar;  // ERROR: localScopeVar is not accessible here
    
    cout << endl;
    
    // ============================================================================
    // 9. TYPE CASTING DEMONSTRATION
    // ============================================================================
    
    cout << "9. TYPE CASTING:" << endl;
    cout << "---------------" << endl;
    
    // Implicit casting (automatic)
    int intValue = 10;
    double doubleValue = intValue;  // int automatically converted to double
    
    // Explicit casting (manual)
    double largeNumber = 99.99;
    int truncatedNumber = static_cast<int>(largeNumber);  // Modern C++ style cast
    int cStyleCast = (int)largeNumber;                    // C-style cast (not recommended)
    
    cout << "Original int: " << intValue << endl;
    cout << "Implicit cast to double: " << doubleValue << endl;
    cout << "Original double: " << largeNumber << endl;
    cout << "Explicit cast to int (static_cast): " << truncatedNumber << endl;
    cout << "C-style cast to int: " << cStyleCast << endl << endl;
    
    // ============================================================================
    // 10. PRACTICAL EXAMPLES
    // ============================================================================
    
    cout << "10. PRACTICAL EXAMPLES:" << endl;
    cout << "----------------------" << endl;
    
    // Student information system
    string studentName = "John Doe";
    int studentId = 12345;
    char studentGrade = 'A';
    double gpa = 3.85;
    bool isHonorsStudent = true;
    const int GRADUATION_YEAR = 2025;
    
    cout << "=== STUDENT INFORMATION SYSTEM ===" << endl;
    cout << "Name: " << studentName << endl;
    cout << "ID: " << studentId << endl;
    cout << "Grade: " << studentGrade << endl;
    cout << "GPA: " << fixed << setprecision(2) << gpa << endl;  // Fixed decimal places
    cout << "Honors Student: " << boolalpha << isHonorsStudent << endl;
    cout << "Expected Graduation: " << GRADUATION_YEAR << endl << endl;
    
    return 0;
}

/**
 * COMPREHENSIVE DATA TYPE ELABORATION SUMMARY:
 * 
 * ============================================================================
 * INTEGER TYPES - DETAILED BREAKDOWN:
 * ============================================================================
 * 
 * 1. SIGNED INTEGERS:
 *    - char: 8 bits, range -128 to 127
 *    - short: 16 bits, range -32,768 to 32,767
 *    - int: Usually 32 bits, range -2,147,483,648 to 2,147,483,647
 *    - long: At least 32 bits (often same as int on modern systems)
 *    - long long: 64 bits, range -9,223,372,036,854,775,808 to 9,223,372,036,854,775,807
 * 
 * 2. UNSIGNED INTEGERS:
 *    - unsigned char: 8 bits, range 0 to 255
 *    - unsigned short: 16 bits, range 0 to 65,535
 *    - unsigned int: Usually 32 bits, range 0 to 4,294,967,295
 *    - unsigned long: At least 32 bits
 *    - unsigned long long: 64 bits, range 0 to 18,446,744,073,709,551,615
 * 
 * 3. WHEN TO USE EACH:
 *    - char: Single characters, small integer values, byte operations
 *    - short: Memory-constrained environments, small ranges
 *    - int: General-purpose integers, array indices, counters
 *    - long/long long: Large numbers, timestamps, file sizes
 *    - unsigned: When you need the extra positive range, bit operations
 * 
 * ============================================================================
 * FLOATING-POINT TYPES - IEEE 754 STANDARD:
 * ============================================================================
 * 
 * 1. FLOAT (32-bit):
 *    - 1 sign bit, 8 exponent bits, 23 mantissa bits
 *    - Precision: ~7 decimal digits
 *    - Range: ±3.4 × 10^±38
 *    - Use for: Memory-constrained applications, graphics coordinates
 * 
 * 2. DOUBLE (64-bit):
 *    - 1 sign bit, 11 exponent bits, 52 mantissa bits  
 *    - Precision: ~15 decimal digits
 *    - Range: ±1.7 × 10^±308
 *    - Use for: Scientific calculations, financial calculations, default choice
 * 
 * 3. LONG DOUBLE (80/96/128-bit):
 *    - Platform-dependent extended precision
 *    - Use for: High-precision mathematical computations
 * 
 * 4. FLOATING-POINT GOTCHAS:
 *    - 0.1 + 0.2 ≠ 0.3 (representation error)
 *    - Use epsilon for equality comparisons: |a - b| < epsilon
 *    - Infinity and NaN are valid values
 *    - Denormalized numbers near zero
 * 
 * ============================================================================
 * CHARACTER TYPES - ENCODING AND UNICODE:
 * ============================================================================
 * 
 * 1. BASIC CHARACTER TYPES:
 *    - char: 8 bits, ASCII/UTF-8 compatible
 *    - signed char: Explicitly signed 8-bit integer
 *    - unsigned char: Explicitly unsigned 8-bit integer
 * 
 * 2. WIDE CHARACTER TYPES:
 *    - wchar_t: Wide character (16 or 32 bits, platform-dependent)
 *    - char16_t: 16-bit Unicode character (UTF-16) [C++11]
 *    - char32_t: 32-bit Unicode character (UTF-32) [C++11]
 *    - char8_t: 8-bit UTF-8 character [C++20]
 * 
 * 3. CHARACTER LITERALS:
 *    - 'A': char literal
 *    - L'A': wchar_t literal
 *    - u'A': char16_t literal  
 *    - U'A': char32_t literal
 *    - u8'A': char8_t literal [C++20]
 * 
 * ============================================================================
 * BOOLEAN TYPE - TRUTH VALUES:
 * ============================================================================
 * 
 * 1. BOOLEAN CHARACTERISTICS:
 *    - Size: Usually 1 byte (implementation-dependent)
 *    - Values: true (1) or false (0)
 *    - Implicit conversion: non-zero → true, zero → false
 * 
 * 2. BOOLEAN OPERATIONS:
 *    - Logical: &&, ||, !
 *    - Comparison: ==, !=, <, >, <=, >=
 *    - Assignment: =, compound assignments
 * 
 * ============================================================================
 * MODERN C++ IMPROVEMENTS (C++11 AND LATER):
 * ============================================================================
 * 
 * 1. FIXED-WIDTH INTEGER TYPES:
 *    - int8_t, int16_t, int32_t, int64_t (signed)
 *    - uint8_t, uint16_t, uint32_t, uint64_t (unsigned)
 *    - Guaranteed sizes across platforms
 * 
 * 2. TYPE INFERENCE:
 *    - auto: Automatic type deduction
 *    - decltype: Type deduction from expression
 *    - Trailing return types
 * 
 * 3. INITIALIZATION:
 *    - Uniform initialization: int x{42};
 *    - Direct initialization: int x(42);
 *    - Copy initialization: int x = 42;
 *    - List initialization prevents narrowing
 * 
 * 4. CONSTANTS:
 *    - const: Runtime constant
 *    - constexpr: Compile-time constant [C++11]
 *    - consteval: Immediate function evaluation [C++20]
 * 
 * 5. NULL POINTERS:
 *    - nullptr: Type-safe null pointer [C++11]
 *    - Replaces NULL macro
 * 
 * ============================================================================
 * PERFORMANCE AND MEMORY CONSIDERATIONS:
 * ============================================================================
 * 
 * 1. MEMORY ALIGNMENT:
 *    - Types aligned to their size boundaries
 *    - Padding inserted for alignment
 *    - Cache line awareness (usually 64 bytes)
 * 
 * 2. PERFORMANCE GUIDELINES:
 *    - Use int for general integers (optimized for target platform)
 *    - Use double for floating-point (better precision than float)
 *    - Prefer fixed-width types for portable code
 *    - Consider unsigned types carefully (can cause bugs)
 * 
 * 3. MEMORY USAGE:
 *    - Choose appropriate size for expected range
 *    - Consider array storage requirements
 *    - Be aware of structure padding
 * 
 * ============================================================================
 * COMMON PITFALLS AND BEST PRACTICES:
 * ============================================================================
 * 
 * 1. COMMON MISTAKES:
 *    - Uninitialized variables (undefined behavior)
 *    - Integer overflow/underflow
 *    - Mixing signed and unsigned types
 *    - Floating-point equality comparisons
 *    - Character encoding assumptions
 * 
 * 2. BEST PRACTICES:
 *    - Always initialize variables
 *    - Use const wherever possible
 *    - Prefer uniform initialization {}
 *    - Use auto when type is obvious
 *    - Check for overflow in critical calculations
 *    - Use appropriate type for the data range
 * 
 * 3. CODING STANDARDS:
 *    - Use meaningful variable names
 *    - Follow consistent naming conventions
 *    - Add comments for complex type choices
 *    - Use static_cast for explicit conversions
 * 
 * ============================================================================
 * PRACTICAL EXERCISES FOR MASTERY:
 * ============================================================================
 * 
 * 1. BASIC EXERCISES:
 *    - Create a program that demonstrates overflow behavior
 *    - Write a type size reporting utility
 *    - Implement a simple calculator using appropriate types
 * 
 * 2. INTERMEDIATE EXERCISES:
 *    - Create a student grade system using various types
 *    - Implement a basic banking system with proper decimal handling
 *    - Write a program that converts between different number bases
 * 
 * 3. ADVANCED EXERCISES:
 *    - Implement a type-safe unit conversion system
 *    - Create a memory-aligned data structure
 *    - Write a floating-point comparison function with epsilon
 * 
 * 4. REAL-WORLD APPLICATIONS:
 *    - Game coordinate system (float vs double choice)
 *    - Financial calculation system (decimal precision)
 *    - Embedded system with memory constraints
 *    - Unicode text processing application
 * 
 * REMEMBER: The choice of data type affects not just functionality but also
 * performance, memory usage, and code maintainability. Always consider the
 * trade-offs and choose the most appropriate type for your specific use case.
 */