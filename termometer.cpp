// Example to use Term Class
// Fabiano Costa
// Oct/04/2025
// C++ (tdm64-1) 10.3.0 on Windows 11
// compile: g++ main.cpp term.cpp -o term

#include <iostream>
#include "term.h"

using namespace std;

// sig(int AnaloPort, const float portMaxVolts, const int portMaxRange)
// AnalogPort   -> Analog Port 
// portMaxVolts -> Analog Port Voltage Refference
// portMaxRange -> Maximum number to read from Analog Port 
Term sig(2, 1.1, 1023); 

int main() {
    sig.amplification = 2.0; // Used to divide voltage signal
    sig.readDegCelcius();
    cout << sig.iDeg << ",";
    cout << sig.dDeg << "C" << endl;

    return 0;
}
