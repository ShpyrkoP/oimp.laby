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
double Calc::OneCount(double left, double right, char c)
{
    if (c == '/' && right == 0 )
    {
        std::cout << "You can't divide by 0!!!";
    };
    switch(c)
    {
        case '+':
        return left + right;
        break;
        case '-':
        return left - right;
        break;
        case '*':
        return left * right;
        break;
        case '/':
        return left / right;
        break;
        default:
        std::cout << "This operation doesn't exist!!!";
    }
}
void Calc::getExpr()
{
    std::cout << "Enter the expression: ";
    std::getline(std::cin, expr);
}
bool Calc::isExprCorrect()
{
}
void Calc::getToPlace(stack<double>& numbers, stack<char>& operators)
{
    double left, right;
    char op;
    numbers >> right >> left;
    operators >> op;
    double result = OneCount(left, right, op);
    numbers << result;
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
            while (i + 1 < expr.length() && isNumber(expr[i + 1]) != false)
            {
                i++;
                num = num*10 + expr[i] - '0';
            }
            numbers << num;
        } else if (isBracket(expr[i]))
        {
            if (operators.isEmpty() != true && expr[i] == '(')
            {
                operators << expr[i]; 
            } else {
                while (operators.getElement() != '(')
                {
                    getToPlace(numbers, operators);
                }
                char br;
                operators >> br;
            }
        } else if (isOperator(expr[i]) == true)
        {
            while (operators.isEmpty() != true && OperatorPriority(operators.getElement()) >= OperatorPriority(expr[i]))
            {
                getToPlace(numbers, operators);
            }
            operators << expr[i];
        } else 
        {
            std::cout << "Check the input."; 
        }
    }
    while (operators.isEmpty() != true)
        {
            getToPlace(numbers, operators);
        }
        res = numbers.getElement();
}
double Calc::displayRes()
{
    return res;
}