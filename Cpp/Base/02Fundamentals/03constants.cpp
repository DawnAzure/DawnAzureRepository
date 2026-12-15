#include <iostream>
using namespace std;

int main() {



/*     const double PI = 3.14159; // Declare a constant double variable named 'PI' and initialize it with the value 3.14159

    cout << "The value of PI is: " << PI << endl; // Output the value of 'PI' to the console */



//     PI = 3.14; // Attempt to modify the value of 'PI' (this will cause a compilation error because 'PI' is a constant)

//     /* 
// 03constants.cpp:12:8: error: assignment of read-only variable 'PI'
//    12 |     PI = 3.14; // Attempt to modify the value of 'PI' (this will cause a compilation error because 'PI' is a constant)
//       |     ~~~^~~~~~
//     */

    

    // const double PI; // Declare a constant double variable named 'PI' without initializing it

    // PI = 3.14159; // Attempt to assign a value to 'PI' (this will cause a compilation error because 'PI' is a constant and must be initialized at the time of declaration)


    const int LIGHT_VELOCITY = 299792458; // Declare a constant integer variable named 'LIGHT_VELOCITY' and initialize it with the value 299792458

    const int &SPEED_OF_LIGHT = LIGHT_VELOCITY; // Declare a constant reference variable named 'SPEED_OF_LIGHT' that refers to the constant variable 'LIGHT_VELOCITY'

    cout << "The speed of light is: " << SPEED_OF_LIGHT << " meters per second." << endl; // Output the value of 'SPEED_OF_LIGHT' to the console
    
    


    
    return 0;
}