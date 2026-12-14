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
    bool isNumber(char c);
    bool isOperator(char c);
    bool isBracket(char c);
    bool isBracketCorrect();
    bool isSymbolCorrect();
    bool isOperatorsAmountCorrect();
    int OperatorPriority(char c);
    double OneCount(double left, double right, char c);
    void getToPlace(stack<double>& numbers, stack<char>& operators);
    public:
    Calc()
    {
        expr = "";
        res = 0.0;
    };
    Calc(const std::string& str)
    {
        expr = str;
        res = 0.0; 
    }
    void getExpr();
    bool isExprCorrect();
    void countRes();
    double displayRes();
};



#endif