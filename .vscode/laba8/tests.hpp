#ifndef TESTS_HPP
#define TESTS_HPP
#include <iostream>
#include <string>
#include <cassert>
#include "stack.hpp"
#include "calc.hpp"
#include "tests.hpp"

//флажок всех успешно пройденных тестов
extern bool allTestsArePassed;   //про екстерн иишка подсказала
void ifCapAlright_IsTrue_WhenSizeIsLessThanCapacity();
void ifCapAlright_IsFalse_WhenSizeIsEqualToCapacity();
void arrCopy_WorksRight_WhenItCopiesArgumentIntoNewOperand();
void capacityChange_WorksRight_WhenItIncreasesCapacityBy1point5();
void capacityChange_WorksRight_WhenCapacityIncreasedBy1point5TurnsMaximumAndBecomesMaximum();
void doesIndexExist_IsTrue_WhenIndexIsLessThanSize();
void doesIndexExist_IsFalse_WhenIndexIsEqualToSize();
void isEmpty_IsTrue_WhenSizeEquals0();
void getSize_ReturnsSize_WhenItsANumber();
void getElement_ReturnsTheLastElement_WhenItsCalled();
void stack_CreatesDefaultStack_WhenItsCalled();
void stackNotDef_CreatesStackWithParameters_WhenItsCalled();
void operatorInput_Works_WhenElementsArePutIntoStack();
void operatorOutput_Works_WhenElementsArePutOutOfStack();
void operatorAssign_Works_WhenStacksOfOneTypeAreAssigned();
void operatorLess_IsTrue_WhenLeftStackIsLessThanRight();
void operatorBigger_IsTrue_WhenLeftStackIsBiggerThanRight();
void operatorEqual_IsTrue_WhenLeftStackIsEqualToRight();
void operatorSquareBrackets_ReturnsIndexsElement_WhenItsCalled();
void calcDefault_Works_WhenItsCalled();
void calcWithArgs_Works_WhenItsCalled();
void isExprCorrect_IsTrue_WhenTheInputExpressionIsCorrect();
void isExprCorrect_IsFalse_WhenTheInputExpressionIsIncorrect();
void countRes_CountsTheExpression_WhenItsCalled();
void displayRes_ReturnsResult_WhenItsCalled();
void TestsPassed();

#endif