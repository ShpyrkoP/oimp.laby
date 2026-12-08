#ifndef CALC_HPP
#define CALC_HPP
#include <iostream>
#include <string>
#include "stack.hpp"

class Calc
{
    private:
    std::string expr;
    double res;
    // вспомогательные методы
    bool isNumber();
    bool idOperator();
    bool isBracket();
    void OperatorPriority();
    double OneCount();
    public:
    Calc()
    {};
    Calc(std::string& str)
    {
        expr = str;
        res = 0; 
    }
    void getExpr();
    bool isExprCorrect();
    void countRes();
    double displayRes();
};



#endif