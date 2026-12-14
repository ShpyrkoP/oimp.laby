#include <iostream>
#include <string>
#include <cassert>
#include "stack.hpp"
#include "calc.hpp"
#include "tests.hpp"

int main()
{
    char ans;
    do {
        Calc calculator;
        calculator.getExpr();
        calculator.isExprCorrect();
        calculator.countRes();
        calculator.displayRes();
        std::cout << "\nWould you like to continue?(y/n) ";
        std::cin >> ans;
        std::cin.ignore(1000, '\n');
    } while (ans != 'n');
}