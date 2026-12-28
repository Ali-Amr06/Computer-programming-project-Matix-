#include<iostream>
#include "Complex.h"
#include "error.h"
#include<cmath>
#include <regex>
#include <string>
#include "matrix.h"
using namespace std;
/* Matrix A(2, 3);

 A.setElement(0, 0, Complex(3, 2));
 A.setElement(0, 1, Complex(4, 0));
 A.setElement(0, 2, Complex(5, 1));

 A.setElement(1, 0, Complex(2, 0));
 A.setElement(1, 1, Complex(1, -3));
 A.setElement(1, 2, Complex(7, 0));

 cout << "Rows: " << A.getRows() << endl;
 cout << "Cols: " << A.getCols() << endl;

 cout << "Element [0][0]: "
     << A.getElement(0, 0).toString() << endl;

 cout << "Element [1][1]: "
     << A.getElement(1, 1).toString() << endl;

 cout << "Is Square: " << A.isSquare() << endl;

 Matrix B(2, 3);
 Matrix C(3, 2);

 cout << "A and B same size: " << A.sameSize(B) << endl;
 cout << "A and C same size: " << A.sameSize(C) << endl;

 void printMatrix(const Matrix & M)
 {
     for (int i = 0; i < M.getRows(); i++)
     {
         for (int j = 0; j < M.getCols(); j++)
         {
             cout << M.getElement(i, j).toString();

             if (j < M.getCols() - 1)
                 cout << "\t";
         }

         cout << endl;
     }
 }

 int main()
 {
     // Create two matrices
     Matrix A(2, 2);
     Matrix B(2, 2);

     // Fill Matrix A
     A.setElement(0, 0, Complex(1, 2));
     A.setElement(0, 1, Complex(3, -1));
     A.setElement(1, 0, Complex(0, -2));
     A.setElement(1, 1, Complex(4, 0));

     // Fill Matrix B
     B.setElement(0, 0, Complex(2, -1));
     B.setElement(0, 1, Complex(1, 3));
     B.setElement(1, 0, Complex(5, 0));
     B.setElement(1, 1, Complex(-2, 2));

     // Test sameSize()
     cout << "===== sameSize =====\n";

     Matrix C(3, 2);
     Matrix Empty;

     cout << "A and B: " << A.sameSize(B) << endl;
     cout << "A and C: " << A.sameSize(C) << endl;
     cout << "A and Empty: " << A.sameSize(Empty) << endl;

     // Test Addition
     cout << "\n===== Addition =====\n";

     Matrix sum = A + B;
     printMatrix(sum);

     // Test Subtraction
     cout << "\n===== Subtraction =====\n";

     Matrix difference = A - B;
     printMatrix(difference);

     cout << "\n===== All tests completed =====\n";

     return 0;
 }

int main()
{
    Matrix A(2, 3);
    Matrix B(3, 2);

    Matrix result = A + B;

    cout << "ERROR TEST FAILED!" << endl;

    return 0;
}

int main()
{
    Matrix A(2, 3);

    A.setElement(0, 0, Complex(1, 2));
    A.setElement(0, 1, Complex(3, 0));
    A.setElement(0, 2, Complex(4, -1));

    A.setElement(1, 0, Complex(5, 0));
    A.setElement(1, 1, Complex(6, 2));
    A.setElement(1, 2, Complex(7, 0));

    Matrix result = A.T();

    cout << "Original dimensions: "
        << A.getRows() << " x " << A.getCols() << endl;

    cout << "Transpose dimensions: "
        << result.getRows() << " x " << result.getCols() << endl;

    cout << "\nTranspose elements:\n";

    for (int i = 0; i < result.getRows(); i++)
    {
        for (int j = 0; j < result.getCols(); j++)
        {
            cout << result.getElement(i, j).toString() << "\t";
        }
        cout << endl;
    }

    return 0;
}




int main()
{
    Matrix A(2, 3);
    Matrix B(3, 2);

    // Matrix A
    A.setElement(0, 0, Complex(1, 1));
    A.setElement(0, 1, Complex(2, 0));
    A.setElement(0, 2, Complex(0, -1));

    A.setElement(1, 0, Complex(3, 0));
    A.setElement(1, 1, Complex(1, -1));
    A.setElement(1, 2, Complex(2, 1));

    // Matrix B
    B.setElement(0, 0, Complex(1, 0));
    B.setElement(0, 1, Complex(2, 0));

    B.setElement(1, 0, Complex(0, 1));
    B.setElement(1, 1, Complex(1, -1));

    B.setElement(2, 0, Complex(2, 0));
    B.setElement(2, 1, Complex(-1, 0));

    Matrix result = A * B;

    cout << "Result dimensions: "
        << result.getRows() << " x "
        << result.getCols() << endl;

    cout << "\nResult:\n";

    for (int i = 0; i < result.getRows(); i++)
    {
        for (int j = 0; j < result.getCols(); j++)
        {
            cout << result.getElement(i, j).toString() << "\t";
        }
        cout << endl;
    }

    return 0;
}

void printMatrix(const Matrix& M)
{
    for (int i = 0; i < M.getRows(); i++)
    {
        for (int j = 0; j < M.getCols(); j++)
        {
            cout << M.getElement(i, j).toString() << "\t";
        }
        cout << endl;
    }
}

int main()
{
    Matrix A(2, 2);

    // A = [ 1   i ]
    //     [ 0   1 ]

    A.setElement(0, 0, Complex(1, 0));
    A.setElement(0, 1, Complex(0, 1));
    A.setElement(1, 0, Complex(0, 0));
    A.setElement(1, 1, Complex(1, 0));

    cout << "Original Matrix A:\n";
    printMatrix(A);

    // Test A^1
    cout << "\n===== A^1 =====\n";
    Matrix result1 = A ^ 1;
    printMatrix(result1);

    // Test A^2
    cout << "\n===== A^2 =====\n";
    Matrix result2 = A ^ 2;
    printMatrix(result2);

    // Test A^3
    cout << "\n===== A^3 =====\n";
    Matrix result3 = A ^ 3;
    printMatrix(result3);

    cout << "\n===== All tests completed =====\n";

    return 0;
}
int main()
{
    Matrix A(2, 2);
    Matrix result = A ^ 0;
}
int main()
{
    Matrix A(2, 2);
    Matrix result = A ^ -2;
}
int main()
{
    Matrix A(2, 3);
    Matrix result = A ^ 2;
}


int main()
{
    // =================================
    // Test 1: 1x1 Matrix
    // =================================

    Matrix A(1, 1);
    A.setElement(0, 0, Complex(3, 2));

    cout << "Test 1 (1x1): "
        << A.D().toString() << endl;


    // =================================
    // Test 2: 2x2 Real Matrix
    // =================================

    Matrix B(2, 2);

    B.setElement(0, 0, Complex(1, 0));
    B.setElement(0, 1, Complex(2, 0));
    B.setElement(1, 0, Complex(3, 0));
    B.setElement(1, 1, Complex(4, 0));

    cout << "Test 2 (2x2): "
        << B.D().toString() << endl;


    // =================================
    // Test 3: 3x3 Matrix
    // =================================

    Matrix C(3, 3);

    C.setElement(0, 0, Complex(1, 0));
    C.setElement(0, 1, Complex(2, 0));
    C.setElement(0, 2, Complex(3, 0));

    C.setElement(1, 0, Complex(0, 0));
    C.setElement(1, 1, Complex(1, 0));
    C.setElement(1, 2, Complex(4, 0));

    C.setElement(2, 0, Complex(5, 0));
    C.setElement(2, 1, Complex(6, 0));
    C.setElement(2, 2, Complex(0, 0));

    cout << "Test 3 (3x3): "
        << C.D().toString() << endl;


    // =================================
    // Test 4: Row Swapping
    // =================================

    Matrix D(2, 2);

    D.setElement(0, 0, Complex(0, 0));
    D.setElement(0, 1, Complex(1, 0));
    D.setElement(1, 0, Complex(2, 0));
    D.setElement(1, 1, Complex(3, 0));

    cout << "Test 4 (Row Swap): "
        << D.D().toString() << endl;


    // =================================
    // Test 5: Complex Matrix
    // =================================

    Matrix E(2, 2);

    E.setElement(0, 0, Complex(1, 1));
    E.setElement(0, 1, Complex(2, 0));
    E.setElement(1, 0, Complex(0, 1));
    E.setElement(1, 1, Complex(3, -1));

    cout << "Test 5 (Complex): "
        << E.D().toString() << endl;


    // =================================
    // Test 6: Singular Matrix
    // =================================

    Matrix F(2, 2);

    F.setElement(0, 0, Complex(1, 0));
    F.setElement(0, 1, Complex(2, 0));
    F.setElement(1, 0, Complex(2, 0));
    F.setElement(1, 1, Complex(4, 0));

    cout << "Test 6 (Singular): "
        << F.D().toString() << endl;


    cout << "\nAll determinant tests completed.\n";

    return 0;
}


int main()
{
    Matrix A(2, 3);

    Complex result = A.D();

    return 0;
}

void printMatrix(const Matrix& m)
{
    for (int i = 0; i < m.getRows(); i++)
    {
        for (int j = 0; j < m.getCols(); j++)
        {
            cout << m.getElement(i, j).toString() << "\t";
        }
        cout << endl;
    }
}

void testInverse(const Matrix& A, int testNumber)
{
    cout << "\n========== TEST " << testNumber << " ==========\n";

    cout << "Original Matrix:\n";
    printMatrix(A);

    Matrix inverse = A.I();

    cout << "\nInverse:\n";
    printMatrix(inverse);

    Matrix result = A * inverse;

    cout << "\nA * A^(-1):\n";
    printMatrix(result);
}

int main()
{
    // Test 1: 1x1 Matrix
    Matrix A1(1, 1);
    A1.setElement(0, 0, Complex(2, 0));
    testInverse(A1, 1);

    // Test 2: 2x2 Matrix
    Matrix A2(2, 2);
    A2.setElement(0, 0, Complex(1, 0));
    A2.setElement(0, 1, Complex(2, 0));
    A2.setElement(1, 0, Complex(3, 0));
    A2.setElement(1, 1, Complex(4, 0));
    testInverse(A2, 2);

    // Test 3: 3x3 Matrix
    Matrix A3(3, 3);
    double values3[3][3] =
    {
        { 1, 2, 3 },
        { 0, 1, 4 },
        { 5, 6, 0 }
    };

    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            A3.setElement(i, j, Complex(values3[i][j], 0));

    testInverse(A3, 3);

    // Test 4: Partial Pivoting
    Matrix A4(2, 2);
    A4.setElement(0, 0, Complex(0, 0));
    A4.setElement(0, 1, Complex(1, 0));
    A4.setElement(1, 0, Complex(2, 0));
    A4.setElement(1, 1, Complex(3, 0));
    testInverse(A4, 4);

    // Test 5: Complex Matrix
    Matrix A5(2, 2);
    A5.setElement(0, 0, Complex(1, 1));
    A5.setElement(0, 1, Complex(0, 0));
    A5.setElement(1, 0, Complex(0, 0));
    A5.setElement(1, 1, Complex(1, -1));
    testInverse(A5, 5);

    // Test 6: Singular Matrix
    // Expected: ERROR and program termination
    Matrix A6(2, 2);
    A6.setElement(0, 0, Complex(1, 0));
    A6.setElement(0, 1, Complex(2, 0));
    A6.setElement(1, 0, Complex(2, 0));
    A6.setElement(1, 1, Complex(4, 0));

    // Uncomment this test separately
    // testInverse(A6, 6);

    // Test 7: Non-square Matrix
    // Expected: ERROR and program termination
    Matrix A7(2, 3);
    A7.setElement(0, 0, Complex(1, 0));
    A7.setElement(0, 1, Complex(2, 0));
    A7.setElement(0, 2, Complex(3, 0));
    A7.setElement(1, 0, Complex(4, 0));
    A7.setElement(1, 1, Complex(5, 0));
    A7.setElement(1, 2, Complex(6, 0));

    // Uncomment this test separately
    // testInverse(A7, 7);

    return 0;*/


void printMatrix(const Matrix& m)
{
    for (int i = 0; i < m.getRows(); i++)
    {
        for (int j = 0; j < m.getCols(); j++)
        {
            cout << m.getElement(i, j).toString() << "\t";
        }
        cout << endl;
    }
}

void testDivision(const Matrix& A, const Matrix& B, int testNumber)
{
    cout << "\n========== TEST " << testNumber << " ==========\n";

    cout << "Matrix A:\n";
    printMatrix(A);

    cout << "\nMatrix B:\n";
    printMatrix(B);

    Matrix result = A / B;

    cout << "\nA / B:\n";
    printMatrix(result);

    cout << "\nCheck: (A / B) * B:\n";
    printMatrix(result * B);
}

int main()
{
    // Test 1: 2x2 matrices
   /* Matrix A1(2, 2);
    Matrix B1(2, 2);

    A1.setElement(0, 0, Complex(1, 0));
    A1.setElement(0, 1, Complex(2, 0));
    A1.setElement(1, 0, Complex(3, 0));
    A1.setElement(1, 1, Complex(4, 0));

    B1.setElement(0, 0, Complex(2, 0));
    B1.setElement(0, 1, Complex(0, 0));
    B1.setElement(1, 0, Complex(0, 0));
    B1.setElement(1, 1, Complex(2, 0));

    testDivision(A1, B1, 1);

    // Test 2: 3x3 matrices
    Matrix A2(3, 3);
    Matrix B2(3, 3);

    double valuesA2[3][3] =
    {
        { 1, 2, 3 },
        { 4, 5, 6 },
        { 7, 8, 9 }
    };

    double valuesB2[3][3] =
    {
        { 1, 0, 0 },
        { 0, 2, 0 },
        { 0, 0, 1 }
    };

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            A2.setElement(i, j, Complex(valuesA2[i][j], 0));
            B2.setElement(i, j, Complex(valuesB2[i][j], 0));
        }
    }

    testDivision(A2, B2, 2);

    // Test 3: Complex matrices
    Matrix A3(2, 2);
    Matrix B3(2, 2);

    A3.setElement(0, 0, Complex(1, 1));
    A3.setElement(0, 1, Complex(2, 0));
    A3.setElement(1, 0, Complex(0, 1));
    A3.setElement(1, 1, Complex(3, -1));

    B3.setElement(0, 0, Complex(1, 1));
    B3.setElement(0, 1, Complex(0, 0));
    B3.setElement(1, 0, Complex(0, 0));
    B3.setElement(1, 1, Complex(1, -1));

    testDivision(A3, B3, 3);

    // Test 4: Different dimensions (2x3 / 3x3)
    Matrix A4(2, 3);
    Matrix B4(3, 3);

    double valuesA4[2][3] =
    {
        { 1, 2, 3 },
        { 4, 5, 6 }
    };

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
            A4.setElement(i, j, Complex(valuesA4[i][j], 0));
    }

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
            B4.setElement(i, j, Complex(i == j ? 2 : 0, 0));
    }

    testDivision(A4, B4, 4);*/

    // Test 5: Singular denominator
    Matrix A5(2, 2);
    Matrix B5(2, 2);

    A5.setElement(0, 0, Complex(1, 0));
    A5.setElement(0, 1, Complex(0, 0));
    A5.setElement(1, 0, Complex(0, 0));
    A5.setElement(1, 1, Complex(1, 0));

    B5.setElement(0, 0, Complex(1, 0));
    B5.setElement(0, 1, Complex(2, 0));
    B5.setElement(1, 0, Complex(2, 0));
    B5.setElement(1, 1, Complex(4, 0));

    // Expected: ERROR
    // testDivision(A5, B5, 5);

    // Test 6: Non-square denominator
    /*Matrix A6(2, 2);
    Matrix B6(2, 3);

    // Expected: ERROR
    // testDivision(A6, B6, 6);

    // Test 7: Incompatible dimensions
    Matrix A7(2, 3);
    Matrix B7(2, 2);

    // Expected: ERROR
    // testDivision(A7, B7, 7);*/

    return 0;
}
