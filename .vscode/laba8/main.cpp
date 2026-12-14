#include <iostream>
#include <string>
#include <cassert>
#include "stack.hpp"
#include "calc.hpp"
#include "tests.hpp"

int main()
{
    ifCapAlright_IsTrue_WhenSizeIsLessThanCapacity();
    ifCapAlright_IsFalse_WhenSizeIsEqualToCapacity();
    arrCopy_WorksRight_WhenItCopiesArgumentIntoNewOperand();
    capacityChange_WorksRight_WhenItIncreasesCapacityBy1point5();
    capacityChange_WorksRight_WhenCapacityIncreasedBy1point5TurnsMaximumAndBecomesMaximum();
    doesIndexExist_IsTrue_WhenIndexIsLessThanSize();
    doesIndexExist_IsFalse_WhenIndexIsEqualToSize();
    isEmpty_IsTrue_WhenSizeEquals0();
    getSize_ReturnsSize_WhenItsANumber();
    getElement_ReturnsTheLastElement_WhenItsCalled();
    stack_CreatesDefaultStack_WhenItsCalled();
    stackNotDef_CreatesStackWithParameters_WhenItsCalled();
    operatorInput_Works_WhenElementsArePutIntoStack();
    operatorOutput_Works_WhenElementsArePutOutOfStack();
    operatorAssign_Works_WhenStacksOfOneTypeAreAssigned();
    operatorLess_IsTrue_WhenLeftStackIsLessThanRight();
    operatorBigger_IsTrue_WhenLeftStackIsBiggerThanRight();
    operatorEqual_IsTrue_WhenLeftStackIsEqualToRight();
    operatorSquareBrackets_ReturnsIndexsElement_WhenItsCalled();
    calcDefault_Works_WhenItsCalled();
    calcWithArgs_Works_WhenItsCalled();
    isExprCorrect_IsTrue_WhenTheInputExpressionIsCorrect();
    isExprCorrect_IsFalse_WhenTheInputExpressionIsIncorrect();
    countRes_CountsTheExpression_WhenItsCalled();
    displayRes_ReturnsResult_WhenItsCalled();
    TestsPassed();
    std::cout << "\nCalculator is ready for work.\n\n";
    char ans;
    do {
        Calc calculator;
        calculator.getExpr();
        if (calculator.isExprCorrect() == false)
        {
            std::cout << "Invalid input.\n";
        } else {
        calculator.countRes();
        std::cout << "Answer: " << calculator.displayRes() << '\n';
        }
        std::cout << "\nWould you like to continue?(y/n) ";
        std::cin >> ans;
        std::cin.ignore(1000, '\n');
    } while (ans != 'n');
    return 0;
}