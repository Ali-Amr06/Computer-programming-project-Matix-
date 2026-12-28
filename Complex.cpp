#include "Complex.h"
#include "error.h"
#include<cmath>
#include <regex>
#include <sstream>
#include <iomanip>
Complex::Complex()
{
    real = 0;
    imag = 0;
}
Complex::Complex(double r, double i)
{
    real = r;
    imag = i;
}
void Complex::setReal( double r)
{
    real = r;
}

void Complex::setImag( double i)
{
    imag = i;
}

double Complex::getReal()const
{
    return real;
}

double Complex::getImag()const
{
    return imag;
}

Complex Complex::operator+(const Complex& other) const
{
    double r = real + other.real;
    double i = imag + other.imag;
    return Complex(r,i);
}

Complex Complex::operator-(const Complex& other) const
{
    double r = real - other.real;
    double i = imag - other.imag;
    return Complex(r, i);
}

Complex Complex::operator*(const Complex& other) const
{
    double r = (real * other.real) - (imag * other.imag);
    double i = (real * other.imag) + (imag * other.real);
    return Complex(r, i);
}

Complex Complex::operator/(const Complex& other) const
{
    double denominator = other.real * other.real
        + other.imag * other.imag;
    if (other.isZero())
    {
        printErrorAndExit();
    }
    double r = (((real * other.real) - (imag * (-1 * other.imag))) / (denominator));
    double i = (((real * (-1 * other.imag)) + (imag * other.real)) / (denominator));
    return Complex(r, i);
}

double Complex::abs() const
{
    return sqrt(real * real + imag * imag);
}

bool Complex::isZero() const
{
    return real == 0 && imag == 0;
}

// Rounds to 4 decimals and removes the extra zeros at the end:
// 0.342105 -> "0.3421", 15.200000 -> "15.2", 4.000000 -> "4"
static string formatNumber(double value)
{
    ostringstream ss;
    ss << fixed << setprecision(4) << value;
    string text = ss.str();

    while (text.back() == '0')
    {
        text.pop_back();
    }
    if (text.back() == '.')
    {
        text.pop_back();
    }
    if (text == "-0")
    {
        text = "0";
    }
    return text;
}

string Complex::toString() const
{
    string realText = formatNumber(real);
    string imagText = formatNumber(imag);

    // Real number only: "3"
    if (imagText == "0")
    {
        return realText;
    }

    // Write i instead of 1i, and -i instead of -1i
    if (imagText == "1")
    {
        imagText = "";
    }
    else if (imagText == "-1")
    {
        imagText = "-";
    }

    // Imaginary number only: "2i"
    if (realText == "0")
    {
        return imagText + "i";
    }

    // Both parts: "3+2i" or "3-2i" (a negative number already has its - sign)
    if (imag > 0)
    {
        return realText + "+" + imagText + "i";
    }
    return realText + imagText + "i";
}
Complex Complex::parse(const string& text)
{
    bool check = false;
    Complex result;
    if (!isValidComplex(text))
    {
        printErrorAndExit();
    }
    if (text.length() > 0)
    {
        if ( (text == "i" || text == "+i"))
        {
            result.real = 0;
            result.imag = 1;
            check = true;
        }
        else if (text=="-i")
        {
            result.real = 0;
            result.imag = -1;
            check = true;
        }
        else
        {
            for (int i = 1; i < text.length(); i++)
            {
                if (text[i] == '+' || text[i] == '-')
                {
					if (text[i + 1] == 'i')
					{
						result.real = stod(text.substr(0, i));
						result.imag = (text[i] == '+') ? 1 : -1;
						check = true;
						break;
					}
                    else
                    {
                        result.real = stod(text.substr(0, i));
                        result.imag = stod(text.substr((i), text.length() - i - 1));
                        check = true;
                        break;
                    }
                }
                else if (text[i] == 'i')
                {
                    result.real = 0;
                    result.imag = stod(text.substr(0, i));
                    check = true;
                    break;
                }

            }
        }
        if (!check)
        {
            result.real = stod(text);
            result.imag = 0;
        }
    }
    return result;
}

bool Complex::isValidComplex(const string& text)
{
    {
        static const regex pattern(
            R"(^([+-]?([0-9]+(\.[0-9]*)?|\.[0-9]+)([+-]([0-9]+(\.[0-9]*)?|\.[0-9]+)?i)?|[+-]?([0-9]+(\.[0-9]*)?|\.[0-9]+)?i)$)"
        );

        return regex_match(text, pattern);
    }
}
