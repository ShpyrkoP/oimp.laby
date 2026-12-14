#include <iostream>
#include <string>
#include <cassert>
#include "stack.hpp"
#include "calc.hpp"
#include "tests.hpp"

bool allTestsArePassed = true;
//тесты для стека

void ifCapAlright_IsTrue_WhenSizeIsLessThanCapacity()
{
    int size = 20;
    int capacity = 21;
    stack<int> st(size, capacity);
    bool res = st.ifCapAlright();
    if(res != true)
    {
        std::cout << "FAILED TEST: ifCapAlright_IsTrue_WhenSizeIsLessThanCapacity, size > capacity\n";
        allTestsArePassed = false;
    }
}
void ifCapAlright_IsFalse_WhenSizeIsEqualToCapacity()
{
    int size = 20;
    int capacity = 20;
    stack<int> st(size, capacity);
    bool res = st.ifCapAlright();
    if(res != false)
    {
        std::cout << "FAILED TEST: ifCapAlright_IsFalse_WhenSizeIsEqualToCapacity, size == capacity\n";
        allTestsArePassed = false;
    }
}
void arrCopy_WorksRight_WhenItCopiesArgumentIntoNewOperand()
{
    stack<int> st1;
    st1 << 10 << 20 << 30;
    stack<int> st2;
    st2.arrCopy(st1);
    if (st1.getSize() != st2.getSize() || st1.getCapacity() != st2.getCapacity())
    {
        std::cout << "FAILED TEST: arrCopy_WorksRight_WhenItCopiesArgumentIntoNewOperand, sizes st2 != st1\n";
        allTestsArePassed = false;
    }
    if (st2.getElement() != 30)
    {
        std::cout << "FAILED TEST: arrCopy_WorksRight_WhenItCopiesArgumentIntoNewOperand, soderzhimoye st2 != st1\n";
        allTestsArePassed = false;
    }
}
void capacityChange_WorksRight_WhenItIncreasesCapacityBy1point5()
{
    int oldCap = defCapacity;
    int size = 0;
    stack<int> st1(size, oldCap);
    st1.capacityChange();
    if (st1.getCapacity() != (oldCap*3)/2)
    {
        std::cout << "FAILED TEST: capacityChange_WorksRight_WhenItIncreasesCapacityBy1point5, capacity != oldCap*3/2\n";
        allTestsArePassed = false;
    }
}
void capacityChange_WorksRight_WhenCapacityIncreasedBy1point5TurnsMaximumAndBecomesMaximum()
{
    int oldCap = (maxCapacity/3)*2;
    int size = 0;
    stack<int> st1(size, oldCap);
    st1.capacityChange();
    if (st1.getCapacity() != maxCapacity)
    {
        std::cout << "FAILED TEST: capacityChange_WorksRight_WhenCapacityIncreasedBy1point5TurnsMaximumAndBecomesMaximum, oldCap != MaxCapacity\n";
        allTestsArePassed = false;
    }
}
void doesIndexExist_IsTrue_WhenIndexIsLessThanSize()
{
    int size = 10;
    int capacity = defCapacity;
    stack<int> st1(size, capacity);
    int index = 9;
    bool res = st1.doesIndexExist(index);
    if (res != true)
    {
        std::cout << "FAILED TEST: doesIndexExist_IsTrue_WhenIndexIsLessThanSize, index > size\n";
        allTestsArePassed = false;
    }
}
void doesIndexExist_IsFalse_WhenIndexIsEqualToSize()
{
    int size = 10;
    int capacity = defCapacity;
    stack<int> st1(size, capacity);
    int index = 10;
    bool res = st1.doesIndexExist(index);
    if (res != false)
    {
        std::cout << "FAILED TEST: doesIndexExist_IsFalse_WhenIndexIsEqualToSize, index == size\n";
        allTestsArePassed = false;
    }
}
void isEmpty_IsTrue_WhenSizeEquals0()
{
    int size = 0;
    int capacity = defCapacity;
    stack<int> st1(size, capacity);
    bool res = st1.isEmpty();
    if (res != true)
    {
        std::cout << "FAILED TEST: isEmpty_IsTrue_WhenSizeEquals0, index != 0\n";
        allTestsArePassed = false;
    }
}
void getSize_ReturnsSize_WhenItsANumber()
{
    int size = 10;
    int capacity = defCapacity;
    stack<int> st1(size, capacity);
    int res = st1.getSize();
    if (res != size)
    {
        std::cout << "FAILED TEST: getSize_ReturnsSize_WhenItsANumber, res != size\n";
        allTestsArePassed = false;
    }
}
void getElement_ReturnsTheLastElement_WhenItsCalled()
{
    stack<int> st1;
    st1 << 10 << 20 << 30;
    int res = st1.getElement();
    if (res != 30)
    {
        std::cout << "FAILED TEST: getElement_ReturnsTheLastElement_WhenItsCalled, res != theLastElement\n";
        allTestsArePassed = false;
    }
}
void stack_CreatesDefaultStack_WhenItsCalled()
{
    stack<int> st1;
    int size = st1.getSize();
    int capacity = st1.getCapacity();
    bool el = st1.isEmpty();
    if (size != 0 || capacity != defCapacity || el != true)
    {
        std::cout << "FAILED TEST: stack_CreatesDefaultStack_WhenItsCalled, constructor stack() is issued\n";
        allTestsArePassed = false;
    }
}
void stackNotDef_CreatesStackWithParameters_WhenItsCalled()
{
    int size = 1;
    int capacity = 5;
    stack<int> st1(size, capacity);
    int s = st1.getSize();
    int c = st1.getCapacity();
    bool el = st1.isEmpty();
    if (s != size || c != capacity || el != false)
    {
        std::cout << "FAILED TEST: stackNotDef_CreatesStackWithParameters_WhenItsCalled, constructor stack(size, capacity) is issued\n";
        allTestsArePassed = false;
    }
}
void operatorInput_Works_WhenElementsArePutIntoStack()
{
    stack<int> st1;
    st1 << 10 << 20 << 30;
    int a, b, c;
    st1 >> c >> b >> a;
    if (a != 10 || b != 20 || c != 30)
     {
        std::cout << "FAILED TEST: operatorInput_Works_WhenElementsArePutIntoStack, operator << is invalid\n";
        allTestsArePassed = false;
    }
}
void operatorOutput_Works_WhenElementsArePutOutOfStack()
{
    stack<int> st1;
    st1 << 10 << 20 << 30;
    int a, b, c;
    st1 >> c >> b >> a;
    if (a != 10 || b != 20 || c != 30)
    {
        std::cout << "FAILED TEST: operatorOutput_Works_WhenElementsArePutOutOfStack, operator >> is invalid\n";
        allTestsArePassed = false;
    }
}
void operatorAssign_Works_WhenStacksOfOneTypeAreAssigned()
{
    stack<int> st1;
    st1 << 10 << 20 << 30;
    stack<int> st2;
    st2 = st1;
    if (st2.getSize() != st1.getSize() || st2.getCapacity() != st1.getCapacity() || st2.getElement() != st1.getElement())
    {
        std::cout << "FAILED TEST: operatorAssign_Works_WhenStacksOfOneTypeAreAssigned, operator = is invalid\n";
        allTestsArePassed = false;
    }
}
void operatorLess_IsTrue_WhenLeftStackIsLessThanRight()
{
    int size1 = 10;
    int size2 = 11;
    int capacity = defCapacity;
    stack<int> st1(size1, capacity);
    stack<int> st2(size2, capacity);
    bool res = (st1 < st2);
    if (res != true)
     {
        std::cout << "FAILED TEST: operatorLess_IsTrue_WhenLeftStackIsLessThanRight, operator < is invalid\n";
        allTestsArePassed = false;
    }
}
void operatorBigger_IsTrue_WhenLeftStackIsBiggerThanRight()
{
    int size1 = 11;
    int size2 = 10;
    int capacity = defCapacity;
    stack<int> st1(size1, capacity);
    stack<int> st2(size2, capacity);
    bool res = (st1 > st2);
    if (res != true)
    {
        std::cout << "FAILED TEST: operatorBigger_IsTrue_WhenLeftStackIsBiggerThanRight, operator > is invalid\n";
        allTestsArePassed = false;
    }
}
void operatorEqual_IsTrue_WhenLeftStackIsEqualToRight()
{
    int size1 = 10;
    int size2 = 10;
    int capacity = defCapacity;
    stack<int> st1(size1, capacity);
    stack<int> st2(size2, capacity);
    bool res = (st1 == st2);
    if (res != true)
    {
        std::cout << "FAILED TEST: operatorEqual_IsTrue_WhenLeftStackIsEqualToRight, operator == is invalid\n";
        allTestsArePassed = false;
    }
}
void operatorSquareBrackets_ReturnsIndexsElement_WhenItsCalled()
{
    stack<int> st1;
    st1 << 10 << 20 << 30;
    if (st1[0] != 10 || st1[1] != 20 || st1[2] != 30)
    {
        std::cout << "FAILED TEST: operatorSquareBrackets_ReturnsIndexsElement_WhenItsCalled, operator [] is invalid\n";
        allTestsArePassed = false;
    }
}

//тесты калькулятора

void calcDefault_Works_WhenItsCalled()
{
    Calc c1;
    if (c1.isExprCorrect() == true || c1.displayRes() != 0.0)
    {
        std::cout << "FAILED TEST: calcDefault_Works_WhenItsCalled, default constructor is invalid\n";
        allTestsArePassed = false;
    }
}
void calcWithArgs_Works_WhenItsCalled()
{
    Calc c1("(2+1)/3");
    c1.countRes();
    if (c1.isExprCorrect() == false || c1.displayRes() == 0.0)
    {
        std::cout << "FAILED TEST: calcWithArgs_Works_WhenItsCalled, constructor with arguments is invalid\n";
        allTestsArePassed = false;
    }
}
//для getExpr вряд ли можно написать что-то тестирующее
void isExprCorrect_IsTrue_WhenTheInputExpressionIsCorrect()
{
    Calc c("(2 + 2)/2");
    if (c.isExprCorrect() != true)
    {
        std::cout << "FAILED TEST: isExprCorrect_IsTrue_WhenTheInputExpressionIsCorrect, expression correctness checking is invalid\n";
        allTestsArePassed = false;
    }
}
void isExprCorrect_IsFalse_WhenTheInputExpressionIsIncorrect()
{
    Calc c("(2 ++ 2)/2");
    if (c.isExprCorrect() != false)
    {
        std::cout << "FAILED TEST: isExprCorrect_IsFalse_WhenTheInputExpressionIsIncorrect, expression correctness checking is invalid\n";
        allTestsArePassed = false;
    }
}
void countRes_CountsTheExpression_WhenItsCalled()
{
    Calc c("2 + 2");
    c.countRes();
    double res = c.displayRes();
    if (res != 4.0)
    {
        std::cout << "FAILED TEST: countRes_CountsTheExpression_WhenItsCalled, counting is invalid\n";
        allTestsArePassed = false;
    }
}
void displayRes_ReturnsResult_WhenItsCalled()
{
    Calc c("2 + 2");
    c.countRes();
    if (c.displayRes() != 4.0)
    {
        std::cout << "FAILED TEST: displayRes_ReturnsResult_WhenItsCalled, display method is invalid\n";
        allTestsArePassed = false;
    }
}

void TestsPassed()
{
    if (allTestsArePassed == true)
    {
        std::cout << "Hooray! All tests are passed.";
    } else
    {
        std::cout << "Some tests are failed. Check the functions once more\n";
    }
}