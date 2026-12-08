#include <iostream>
#include <string>
#include "stack.hpp"
#include "calc.hpp"

bool Calc::isNumber(char c)
{
    if (c <= '9' && c >= '0')
    {
        return true;
    } else 
    {
        return false;
    }
}
bool Calc::isOperator(char c)
{
    if (c == '+' || c == '-' || c == '*' || c == '/' )
    {
        return true;
    } else 
    {
        return false;
    }
}
bool Calc::isBracket(char c)
{
    if (c == '(' || c == ')')
    {
        return true;
    } else 
    {
        return false;
    }
}
int Calc::OperatorPriority(char c)
{
    if (c == '-' || c == '+')
    {
        return 1;
    } else if (c == '/' || c == '*')
    {   
        return 2;  
    } else 
    { return 0; }
}
double Calc::OneCount()
{

}
void Calc::getExpr()
{
    std::cout << "Enter the expression: ";
    std::getline(std::cin, expr);
}
bool Calc::isExprCorrect()
{
}
void Calc::countRes()
{
    stack<double> numbers;
    stack<char> operators;
    for (int i = 0; i < expr.length(); ++i )
    {
        if (isNumber(expr[i]) == true)
        {
            double num = expr[i] - '0';
            while (i < expr.length() && isNumber(expr[i]) != false)
            {
                i++;
                double num = num*10 + expr[i] - '0';
            }
            numbers << num;
        } else if (isBracket(expr[i]) == true || isOperator(expr[i]) == true)
        {
            operators << expr[i];
        } else 
        {
            std::cout << "Check the input."; 
        }
    }
}
double Calc::displayRes()
{}
