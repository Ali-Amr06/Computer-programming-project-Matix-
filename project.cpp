#include<iostream>
#include "Complex.h"
#include "error.h"
#include<cmath>
#include <regex>
#include <string>
#include "matrix.h"
#include <sstream>
 using namespace std;
 bool isValidMatrix(const string& input)
 {
     // Check brackets
     if (input.length() < 2)
         return false;

     if (input[0] != '[' || input[input.length() - 1] != ']')
         return false;

     // Remove brackets
     string content = input.substr(1, input.length() - 2);

     // Check empty matrix
     if (content.find_first_not_of(" \t\n\r") == string::npos)
         return false;

     // Reject empty rows
     if (content[0] == ';' || content.back() == ';' ||
         content.find(";;") != string::npos)
         return false;

     // Split into rows
     stringstream rowsStream(content);
     string row;

     int rowsCount = 0;
     int expectedColumns = 0;

     while (getline(rowsStream, row, ';'))
     {
         stringstream elementsStream(row);
         string element;

         int count = 0;

         // Check every element
         while (elementsStream >> element)
         {
             if (!Complex::isValidComplex(element))
                 return false;

             count++;
         }

         // Empty row
         if (count == 0)
             return false;

         // Check equal number of columns
         if (rowsCount == 0)
         {
             expectedColumns = count;
         }
         else if (count != expectedColumns)
         {
             return false;
         }

         rowsCount++;

         // Check maximum dimensions
         if (rowsCount > 100 || count > 100)
             return false;
     }

     return rowsCount > 0;
 }
 Matrix parseMatrix(const string& input)
 {
     if (!isValidMatrix(input))
         printErrorAndExit();

     string content = input.substr(1, input.length() - 2);

     // Count rows
     int rowsCount = 1;

     for (int i = 0; i < content.length(); i++)
     {
         if (content[i] == ';')
             rowsCount++;
     }

     // Count columns using the first row
     string firstRow = content.substr(0, content.find(';'));

     stringstream firstRowStream(firstRow);
     string element;

     int columnsCount = 0;

     while (firstRowStream >> element)
     {
         columnsCount++;
     }

     // Create matrix with the correct dimensions
     Matrix result(rowsCount, columnsCount);

     // Fill matrix elements
     stringstream rowsStream(content);
     string row;

     int i = 0;

     while (getline(rowsStream, row, ';'))
     {
         stringstream elementsStream(row);

         int j = 0;

         while (elementsStream >> element)
         {
             Complex value = Complex::parse(element);

             result.setElement(i, j, value);

             j++;
         }

         i++;
     }

     return result;
 }
 string matrixToString(const Matrix& matrix)
 {
     if (matrix.getRows() <= 0 || matrix.getCols() <= 0)
         printErrorAndExit();

     string result = "[";

     for (int i = 0; i < matrix.getRows(); i++)
     {
         for (int j = 0; j < matrix.getCols(); j++)
         {
             result += matrix.getElement(i, j).toString();

             if (j < matrix.getCols() - 1)
             {
                 result += " ";
             }
         }

         if (i < matrix.getRows() - 1)
         {
             result += ";";
         }
     }

     result += "]";

     return result;
 }


 // Matrix parsing functions
 bool isValidMatrix(const string& input);
 Matrix parseMatrix(const string& input);
 string matrixToString(const Matrix& matrix);

 int main()
 {
     string firstInput;
     string operatorInput;

     // Read the first matrix
     if (!getline(cin, firstInput))
         printErrorAndExit();

     Matrix A = parseMatrix(firstInput);

     // Read the operator
     if (!getline(cin, operatorInput))
         printErrorAndExit();

     // Operator must contain exactly one character
     if (operatorInput.length() != 1)
         printErrorAndExit();

     char operation = operatorInput[0];

     // Operations that require a second matrix
     if (operation == '+' || operation == '-' ||
         operation == '*' || operation == '/')
     {
         string secondInput;

         if (!getline(cin, secondInput))
             printErrorAndExit();

         Matrix B = parseMatrix(secondInput);

         switch (operation)
         {
         case '+':
             cout << matrixToString(A + B);
             break;

         case '-':
             cout << matrixToString(A - B);
             break;

         case '*':
             cout << matrixToString(A * B);
             break;

         case '/':
             cout << matrixToString(A / B);
             break;
         }
     }

     // Power operation
     else if (operation == '^')
     {
         string powerInput;

         if (!getline(cin, powerInput))
             printErrorAndExit();

         int power = 0;

         // Check that power contains only digits
         if (powerInput.empty())
             printErrorAndExit();

         for (int i = 0; i < powerInput.length(); i++)
         {
             if (powerInput[i] < '0' || powerInput[i] > '9')
                 printErrorAndExit();

             int digit = powerInput[i] - '0';

             // Prevent integer overflow
             if (power > (INT_MAX - digit) / 10)
                 printErrorAndExit();

             power = power * 10 + digit;
         }

         // Power must be positive
         if (power <= 0)
             printErrorAndExit();

         cout << matrixToString(A ^ power);
     }

     // Transpose
     else if (operation == 'T')
     {
         cout << matrixToString(A.T());
     }

     // Determinant
     else if (operation == 'D')
     {
         cout << A.D().toString();
     }

     // Inverse
     else if (operation == 'I')
     {
         cout << matrixToString(A.I());
     }

     // Invalid operator
     else
     {
         printErrorAndExit();
     }

     return 0;
 }












