#include <iostream>
using namespace std;


int main() {

    // 01 print "Hello, World!" to the console

    // int a = 5;
    // int b = 10;

    // int sum = a + b;

    // cout << "Hello, World!" << endl;
    // cout << "The sum of " << a << " and " << b << " is: " << sum << endl;


    // 02 Declare an integer variable named 'num' and initialize it with the value 42

    // int num = 42; // Declare an integer variable named 'num' and initialize it with the value 42
    // cout << "The value of num is: " << num << endl; // Output the value of 'num' to the console


    // 03 Declare a constant integer variable named 'MAX_VALUE' and initialize it with the value 100

    // const int MAX_VALUE = 100; // Declare a constant integer variable named 'MAX_VALUE' and initialize it with the value 100

    // MAX_VALUE = 200; // Attempt to modify the value of 'MAX_VALUE' (this will cause a compilation error)
    

    // 04 Literals

    // int decimalLiteral = 42; // Decimal literal
    // int octalLiteral = 052; // Octal literal
    // int hexadecimalLiteral = 0x2A; // Hexadecimal literal

    // cout << "Decimal Literal: " << decimalLiteral << endl; // Output: Decimal Literal: 42
    // cout << "Octal Literal: " << octalLiteral << endl; // Output: Octal Literal: 42
    // cout << "Hexadecimal Literal: " << hexadecimalLiteral << endl; // Output: Hexadecimal Literal: 42


    // 05 data types

    //Assigned a chinese character to a char variable. Note that in C++98, char is typically used for single-byte characters, and using multi-byte characters like Chinese may not work as expected without proper encoding support.
    // char charVar = '好'; // Character data type
    // cout << "Character: " << charVar << endl; 


    wchar_t wideCharVar = L'好'; // Wide character data type
    wcout << L"Wide Character: " << wideCharVar << endl; // Output: Wide Character: 好

    // double distance = 45E12; // Double data type with scientific notation
    // cout << "Distance: " << distance << endl; // Output: Distance: 4
    





    return 0;
} 

 