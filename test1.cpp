#include<iostream>
#include "Complex.h"
#include "error.h"
#include<cmath>
#include <regex>
#include <string>
using namespace std;

{
    // =====================================
// 1. Constructors, Getters and Setters
// =====================================

    cout << "===== Constructors =====\n";

    Complex z1;
    Complex z2(3, 2);

    cout << "Default constructor: "
        << z1.getReal() << ", "
        << z1.getImag() << endl;

    cout << "Parameterized constructor: "
        << z2.getReal() << ", "
        << z2.getImag() << endl;

    z2.setReal(5);
    z2.setImag(-4);

    cout << "After setters: "
        << z2.getReal() << ", "
        << z2.getImag() << endl;


    // =====================================
    // 2. Arithmetic Operators
    // =====================================

    cout << "\n===== Arithmetic Operators =====\n";

    Complex a(3, 2);
    Complex b(1, -4);

    Complex sum = a + b;
    Complex difference = a - b;
    Complex product = a * b;
    Complex quotient = a / b;

    cout << "A = " << a.toString() << endl;
    cout << "B = " << b.toString() << endl;

    cout << "A + B = " << sum.toString() << endl;
    cout << "A - B = " << difference.toString() << endl;
    cout << "A * B = " << product.toString() << endl;
    cout << "A / B = " << quotient.toString() << endl;


    // =====================================
    // 3. abs() and isZero()
    // =====================================

    cout << "\n===== abs() and isZero() =====\n";

    Complex c(3, 4);
    Complex d(0, 0);
    Complex e(0, 5);

    cout << "abs(3+4i) = " << c.abs() << endl;

    cout << "isZero(0) = " << d.isZero() << endl;
    cout << "isZero(5i) = " << e.isZero() << endl;


    // =====================================
    // 4. toString()
    // =====================================

    cout << "\n===== toString() =====\n";

    Complex t1(3, 2);
    Complex t2(3, -2);
    Complex t3(3, 1);
    Complex t4(3, -1);
    Complex t5(0, 2);
    Complex t6(0, -1);
    Complex t7(3, 0);
    Complex t8(0, 0);

    cout << t1.toString() << endl;
    cout << t2.toString() << endl;
    cout << t3.toString() << endl;
    cout << t4.toString() << endl;
    cout << t5.toString() << endl;
    cout << t6.toString() << endl;
    cout << t7.toString() << endl;
    cout << t8.toString() << endl;


    // =====================================
    // 5. parse()
    // =====================================

    cout << "\n===== parse() =====\n";

    string inputs[] = {
        "3+2i",
        "3-2i",
        "-3+2i",
        "3+i",
        "3-i",
        "2i",
        "-2i",
        "i",
        "+i",
        "-i",
        "3.5",
        "3.5-2.7i"
    };

    int numberOfTests = sizeof(inputs) / sizeof(inputs[0]);

    for (int i = 0; i < numberOfTests; i++)
    {
        Complex parsed = Complex::parse(inputs[i]);

        cout << "Input: " << inputs[i]
            << " | Real: " << parsed.getReal()
            << " | Imag: " << parsed.getImag()
            << " | Output: " << parsed.toString()
            << endl;
    }

    cout << "\n===== All tests completed =====\n";

    /*Complex z = Complex::parse("3+2ix");

    cout << "INVALID INPUT WAS ACCEPTED!" << endl;
    Complex a(3, 2);
    Complex b(0, 0);

    Complex result = a / b;

    cout << "DIVISION BY ZERO WAS ACCEPTED!" << endl;*/

    return 0;
}
























