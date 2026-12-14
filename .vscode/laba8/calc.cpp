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
        return 0;
    }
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
        {
            std::cout << "This operation doesn't exist!!!";
            return 0;
        }
    }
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
void Calc::getExpr()
{
    std::cout << "Enter the expression: ";
    std::getline(std::cin, expr);
}

//Проверка правильности введённого выражения

bool Calc::isBracketCorrect()
{
    //проверка на наличие обеих скобок
    stack<char> brackets;
    for (int i = 0; i < expr.length(); ++i)
    {
        if (expr[i] == '(')
        {
            brackets << expr[i];
        } else if (expr[i] == ')')
        {
            if(brackets.isEmpty())
            {
                std::cout << "There is no open bracket in the expression.\n";
                return false;
            } 
            char br;
            brackets >> br;
        }
    }
    if (brackets.isEmpty() == false)
    {
        std::cout << "There is a mistake with an amount of brackets.";
        return false;
    }
    return true;
}

bool Calc::isSymbolCorrect()
{
    //проверка на символы
    for (int i = 0; i < expr.length(); ++i)
    {
        if (isNumber(expr[i]) == false && isOperator(expr[i]) == false && 
            isBracket(expr[i]) == false && expr[i] != ' ')
        {
            std::cout << "Chceck the input symbols\n";
            return false;
        }
    }
    return true;
}
bool Calc::isOperatorsAmountCorrect()
{ 
    for (int i = 0; i < expr.length(); ++i)
    {
        //долго не проходили тесты с isExprCorrect, пришлось видоизменять этот метод
        if (isOperator(expr[i]))
        {
            int prev = i - 1;
            while (prev >= 0 && expr[prev] == ' ')
                prev--;
            int next = i + 1;
            while (next < expr.length() && expr[next] == ' ')
                next++;
            if (i == 0 || prev < 0)
                return false;
            else if (i == expr.length() - 1 || next >= expr.length())
                return false;
            else if (isNumber(expr[prev]) == false && expr[prev] != ')')
                return false;
            else if (isNumber(expr[next]) == false && expr[next] != '(')
                return false; 
        } 
    }
    return true;
}
bool Calc::isExprCorrect()
{
    if (expr.length() == 0)
    {
        std::cout << "Expression is empty.\n";
        return false;
    }
    if (isSymbolCorrect() == false)
    return false;
    if(isBracketCorrect() == false)
    return false;
    if (isOperatorsAmountCorrect() == false)
    return false;
    return true;
}

void Calc::countRes()
{
    stack<double> numbers;
    stack<char> operators;
    for (int i = 0; i < expr.length(); ++i )
    {
        if (expr[i] == ' ')
        {
            continue;
        }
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
            if (expr[i] == '(')
            {
                operators << expr[i]; 
            } else {
                while (operators.isEmpty() != true && operators.getElement() != '(')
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