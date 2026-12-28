// test_operators.cpp - tests + - * ^ and T
#include <iostream>
#include "matrix.h"
using namespace std;

void show(const string& name, const string& expected, const Matrix& m) {
    cout << name << "\n  Expected: " << expected << "\n  Actual:   [";
    for (int i = 0; i < m.getRows(); i++) {
        if (i > 0) cout << ";";
        for (int j = 0; j < m.getCols(); j++) {
            if (j > 0) cout << " ";
            cout << m.getElement(i, j).toString();
        }
    }
    cout << "]" << endl;
}

int main() {
    Matrix A(2, 2);          // [1 -2.5;4 5.2]
    A.setElement(0, 0, Complex(1, 0));
    A.setElement(0, 1, Complex(-2.5, 0));
    A.setElement(1, 0, Complex(4, 0));
    A.setElement(1, 1, Complex(5.2, 0));

    show("A + A", "[2 -5;8 10.4]", A + A);
    show("A - A", "[0 0;0 0]", A - A);
    show("A * A", "[-9 -15.5;24.8 17.04]", A * A);
    show("A ^ 2", "[-9 -15.5;24.8 17.04]", A ^ 2);
    show("Transpose", "[1 4;-2.5 5.2]", A.T());
    return 0;
}
