#pragma once
#include<iostream>
#include<string>
#include <regex>
using namespace std ;
class Complex 
{
private:
    double real;
    double imag;

public:
    Complex();
    Complex(double r, double i);

    void setReal(double r);
    void setImag(double i);

    double getReal()const;
    double getImag()const;

    Complex operator+(const Complex& other) const;
    Complex operator-(const Complex& other) const;
    Complex operator*(const Complex& other) const;
    Complex operator/(const Complex& other) const;

    double abs() const;
    bool isZero() const;
    string toString() const;
   static Complex parse(const string& text);
   static bool isValidComplex(const string& text);
 
};
