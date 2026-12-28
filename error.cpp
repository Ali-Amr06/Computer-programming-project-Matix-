#include <iostream>
#include <cstdlib>
#include "error.h"

using namespace std;

[[noreturn]] void printErrorAndExit()
{
    cout << "ERROR\n";
    exit(EXIT_FAILURE);
}